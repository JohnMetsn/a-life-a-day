// A Life a Day — character sprites, front view, 20 px wide.
// Rows of 10 chars are the left half and get mirrored; rows of 20 chars are literal.
// The face (rows 6-14) is shared by every Leo stage so he reads as the same person for life.
// Keys: k ink · s skin · z skin shade · h hair · w shirt · j jacket · J trousers · n belt/brown
//       b boots · g glint/lens · c cheek · x accent (dress, tie) · '.' transparent
(function(){
const BASE={k:'#000000',w:'#FFFFFF',s:'#FFAA55',z:'#AA5500',c:'#FF5555',n:'#550000',g:'#FFFFFF'};

const HEAD=[
"....................",
"....................",
"......kkkkkkkk......",
"....khhhhh",
"...khhhhhh",
"...khhhhhh",
"...khhssss",
"...khshhss",
"..kshskkss",
"..kssskkss",
"...ksssssz",
"....ksssss",
"....kssskk",
".....kssss",
".....kkkss",
];
const HAIR={
 quiff:{0:"............kk......",1:"..........kkhhk.....",2:".....kkhhhhhhhhk...."},
 tuft:{1:"............kk......",2:"......kkkkkhkkk....."},
 slick:{1:"....................",2:"......kkkkkkkk......",3:"....khhhhh",4:"...khhhhhh",5:"...khhhhss",6:"...khsssss"},
 bald:{1:"...........kkk......",2:"......kkkkkhkk......",3:"....kssss s".replace(' ',''),4:"...khsssss",5:"...khhssss",6:"...khhssss"},
};
const FACE={
 kid:{7:"...khsssss",12:"....kssssk"},
 smile:{12:"....ksssks",13:".....kkkss"},
 tache:{12:"....ksshhh"},
 glasses:{7:"...khskkkk",8:"..ksskkgkk",9:"..ksskggks"},
 cheeks:{10:"...kscssss"},
 wrinkle:{11:"....kzssss"},
};
// body: jacket j, inner shirt w, trousers J, belt n, boots b
const BODY_ADULT=[
"....kkjjww",
"...kjjjjww",
"..kjjjjjjw",
".kjjkjjjjw",
".kjjkjjjjw",
".kjjkjjjjw",
".kjjkjjjjw",
".kjjkjjjjw",
".kjjkjjjjw",
".ksskknnnn",
".ksskJJJJJ",
"..kkkJJJJJ",
"....kJJJJk",
"....kJJJJk",
"....kJJJJk",
"....kJJJJk",
"....kJJJJk",
"....kJJJJk",
"....kJJJJk",
"...kbbbbbk",
"...kkkkkk.",
];
const BODY_TEEN=BODY_ADULT.filter((r,i)=>i!==5&&i!==13&&i!==14);
const BODY_KID=[
"....kkjjjj",
"...kjjjjjj",
"..kjjkjjjj",
"..kwwkwwww",
"..kjjkjjjj",
"..ksskJJJJ",
"...kkkJJJJ",
"....kJJJJk",
"....kssssk",
"....kwwwwk",
"....kwwwwk",
"...kbbbbbk",
"...kkkkkk.",
];
const BODY_TODDLER=[
"....kkkkjj",
"...kssjjjj",
"...kskjjjj",
"...kskjjjj",
"....kjjjjk",
"....kjjjjk",
"....kbbbbk",
"....kkkkk.",
];
const BABY=[
"..........kk........",
"......kkkkkkkk......",
"....kwwwww",
"...kwwkkkk",
"...kwksssc",
"...kwksksk",
"...kwksssc",
"...kwwkkkk",
"..kjwwwwww",
"..kwjwwwww",
"..kwwjwwww",
"..kwwwjwww",
"...kwwwwjw",
"....kkkkkk",
];
// Ada: bob hair, dress
const ADA_HEAD=[
"....................",
"....................",
"......kkkkkkkk......",
"....khhhhh",
"...khhhhhh",
"..khhhhhhh",
"..khhhhhss",
"..khhshhss",
"..khskkgss",
"..khskkkss",
"..khsssssz",
"..khhsssss",
"..khhssscc",
"..khhkssss",
"...kk.kkss",
];
const ADA_FACE={
 glasses:{7:"...khskkkk",8:"...kskkgkk",9:"...kskggks"},
 bun:{0:"........kkkk........",1:".......khhhhk.......",5:"...khhhhhh",6:"...khhssss",7:"...khshhss",11:"....ksssss",12:"....kssscc",13:".....kssss",14:".....kkkss"},
 wrinkle:{10:"..khszssss"},
};
const DRESS=[
"....kkxxww",
"...kxxxxxw",
"..kxxxxxxx",
".kssxxxxxx",
".kssxxxxxx",
".kssxxxxxx",
".kssxxnnnn",
"..kkxxxxxx",
"...kxxgxxx",
"...kxxxxxx",
"..kxxxgxxx",
"..kxxxxxxx",
"..kkkkkkkk",
"......kssk",
"......kssk",
"......kssk",
"......kssk",
"......kssk",

".....kbbbk",
".....kkkk.",
];

function mirror(r){return r.length===20?r:r+r.split('').reverse().join('');}
function build(rows,...ov){const out=rows.slice();for(const o of ov){if(!o)continue;for(const i in o)out[i]=o[i];}return out.map(mirror);}
function stoop(rows,headRows){return rows.map((r,i)=>i<headRows?('.'+r.slice(0,19)):r);}
function put(rows,pts,ch){const g=rows.map(r=>r.split(''));for(const[x,y]of pts){if(g[y]&&x>=0&&x<20)g[y][x]=ch;}return g.map(r=>r.join(''));}

const C={hairBrown:'#550000',hairKid:'#AA5500',grey:'#AAAAAA',white:'#FFFFFF',denim:'#0055AA',jeans:'#0000AA',
 red:'#FF0000',dred:'#AA0000',tan:'#AA5500',dgrey:'#555555',green:'#00AA55',violet:'#5500AA',auburn:'#AA0000',blue:'#0055FF',yellow:'#FFAA00'};

const LEO=[
 {age:0, label:'Born', rows:BABY, pal:{j:C.blue,w:C.white}},
 {age:2, label:'First word: “tick”', rows:build(HEAD,HAIR.tuft,FACE.kid,FACE.cheeks).concat(BODY_TODDLER.map(mirror)), pal:{h:C.hairKid,j:C.red,b:C.dgrey}},
 {age:8, label:'Takes Dad’s clock apart', rows:build(HEAD,HAIR.tuft,FACE.kid).concat(BODY_KID.map(mirror)), pal:{h:C.hairKid,j:C.red,w:C.white,J:C.jeans,b:C.tan}},
 {age:15,label:'The Loose Screws', rows:build(HEAD,HAIR.quiff,FACE.kid).concat(BODY_TEEN.map(mirror)), pal:{h:C.hairBrown,j:C.denim,w:C.red,J:C.jeans,n:'#000000',b:C.white}},
 {age:25,label:'Apprentice, in love', rows:build(HEAD,HAIR.quiff,FACE.smile).concat(BODY_ADULT.map(mirror)), pal:{h:C.hairBrown,j:C.denim,w:C.white,J:C.jeans,b:'#000000'}},
 {age:40,label:'Leo’s Watch Repair', rows:build(HEAD,HAIR.slick,FACE.tache).concat(BODY_ADULT.map(mirror)), pal:{h:C.hairBrown,j:C.white,w:C.tan,J:C.dgrey,n:C.tan,b:'#000000'}},
 {age:55,label:'Grandpa for the first time', rows:build(HEAD,HAIR.slick,FACE.tache,FACE.wrinkle,{5:"...kGhhhss",6:"...kGsssss"}).concat(BODY_ADULT.map(mirror)), pal:{h:C.hairBrown,G:C.grey,j:C.tan,w:C.white,J:C.dgrey,b:'#000000'}},
 {age:68,label:'Teaches Nina to ride', rows:build(HEAD,HAIR.slick,FACE.tache,FACE.glasses,FACE.wrinkle).concat(BODY_ADULT.map(mirror)), pal:{h:C.grey,j:C.dred,w:C.white,J:C.dgrey,b:'#000000'}},
 {age:85,label:'The last tuft', rows:null, pal:{h:C.white,j:C.dred,w:C.white,J:C.dgrey,b:'#000000',n:C.tan}},
];
{ // old Leo: bald crown, white tuft, glasses, stoop and a cane
 let r=build(HEAD,HAIR.bald,FACE.tache,FACE.glasses,FACE.wrinkle).concat(BODY_ADULT.map(mirror));
 r=stoop(r,15);
 const cane=[];for(let y=23;y<36;y++)cane.push([17,y]);
 r=put(r,cane,'n');r=put(r,[[16,23],[17,22],[18,22]],'n');r=put(r,[[15,24],[16,24]],'s');
 LEO[8].rows=r;
}
const ADA=[
 {age:24,label:'Brings in a stopped watch',rows:build(ADA_HEAD).concat(DRESS.map(mirror)),pal:{h:C.auburn,x:C.green,b:C.dred}},
 {age:27,label:'The wedding: gown, veil, bouquet',rows:null,pal:{h:C.auburn,x:C.white,g:'#AAAAAA',v:C.white,e:'#AAAAAA',p:'#FF55AA',r:C.red,G:'#00AA00',b:C.white}},
 {age:50,label:'Night shifts, soup, patience',rows:build(ADA_HEAD,ADA_FACE.wrinkle).concat(DRESS.map(mirror)),pal:{h:'#550000',x:C.blue,b:'#000000'}},
 {age:76,label:'Remembers the dance',rows:build(ADA_HEAD,ADA_FACE.bun,ADA_FACE.glasses,{10:"...kszssss"}).concat(DRESS.map(mirror)),pal:{h:C.white,x:C.violet,b:'#000000'}},
];
const BIM={age:3,label:'Bim',pal:{w:'#FFFFFF',e:'#555555',r:'#FF0000'},rows:[
"....................",
"..............kk....",
".............keek...",
"............kwwwwk..",
"..k.........kwwkwwk.",
"..kk........kwwwwwkk",
"...k.kkkkkkkkrrwwkk.",
"...kkwwwweewwrrkk...",
"....kwwweeeewwwk....",
"....kwwwwwwwwwwk....",
"....kwwwwwwwwwwk....",
".....kwk....kwk.....",
".....kwk....kwk.....",
".....kk.....kk......",
]};

function draw(ctx,spr,x,y,s,flip){
 const pal=Object.assign({},BASE,spr.pal||{});
 const rows=spr.rows,H=rows.length;
 for(let r=0;r<H;r++){const row=rows[r];for(let c=0;c<row.length;c++){const ch=row[c];if(ch==='.'||ch===' ')continue;const col=pal[ch];if(!col)continue;ctx.fillStyle=col;const cx=flip?row.length-1-c:c;ctx.fillRect(x+cx*s,y+r*s,s,s);}}
}
// ---------------------------------------------------------------- the rest of the cast (AGE 18-28)
// Mum's apron: the dress front becomes white between columns 6 and 13
function apron(rows){return rows.map((r,i)=>i>=3&&i<=11?r.slice(0,6)+'wwww'+r.slice(10):r);}
// Mr. Hora's waistcoat: the torso of the jacket becomes v, sleeves stay j (shirt)
function vest(rows){return rows.map((r,i)=>i<=8?r.slice(0,5)+r.slice(5,9).replace(/j/g,'v')+r.slice(9):r);}
const CAP={1:"....................",2:"......kkkkkkkk......",3:"....krrrrr",4:"...krrrrrr",5:"...krrrrrr",6:"..kkkkkkkk",7:"...khsssss"};
const CAST=[
 {id:'DAD',label:'Dad, 50: cardigan, grey temples',rows:build(HEAD,HAIR.slick,FACE.tache,FACE.wrinkle,{5:"...kGhhhss",6:"...kGsssss"}).concat(BODY_ADULT.map(mirror)),
  pal:{h:'#555555',G:C.grey,j:'#005500',w:C.white,J:'#550000',n:'#000000',b:'#000000'}},
 {id:'MUM',label:'Mum, 50: bun and apron',rows:build(ADA_HEAD,ADA_FACE.bun,ADA_FACE.wrinkle).concat(apron(DRESS).map(mirror)),
  pal:{h:C.tan,x:'#AA0055',b:'#000000'}},
 {id:'MAX',label:'Max: drummer, red cap, stubble',rows:build(HEAD,CAP,{12:"....kzskkk",13:".....kzzzz"}).concat(BODY_ADULT.map(mirror)),
  pal:{h:C.hairBrown,r:C.red,j:'#000000',w:C.red,J:C.jeans,b:C.white}},
 {id:'HORA',label:'Mr. Hora, 70: loupe, waistcoat',rows:null,pal:{h:C.white,j:C.white,v:'#550000',w:C.white,J:C.dgrey,y:C.yellow,L:'#55AAFF',b:'#000000'}},
 {id:'BRIDE',label:'Max’s bride: veil',rows:null,pal:{h:C.yellow,x:C.white,g:'#AAAAAA',v:C.white,b:C.white}},
];
{ // Mr. Hora: white fringe and moustache, a loupe on his right eye, a gold watch chain
  let r=build(HEAD,HAIR.bald,FACE.tache,FACE.wrinkle).concat(vest(BODY_ADULT).map(mirror));
  r=put(r,[[5,7],[6,7],[7,7],[8,7],[4,8],[4,9],[9,8],[9,9],[5,10],[6,10],[7,10],[8,10]],'k');
  r=put(r,[[5,8],[6,8],[7,8],[8,8],[5,9],[8,9]],'L');r=put(r,[[6,9],[7,9]],'k');
  r=put(r,[[6,20],[7,21],[8,21],[9,21],[10,21],[11,20]],'y');
  CAST[3].rows=r;
}
{ // the bride: Ada's build, blonde, a veil falling on both sides
  let r=build(ADA_HEAD).concat(DRESS.map(mirror));
  const veil=[],edge=[];for(let y=3;y<28;y++){const w=y<6?1:y<12?2:3;for(let i=0;i<w;i++)veil.push([2-i,y],[17+i,y]);edge.push([2-w,y],[17+w,y]);}
  r=put(r,edge,'g');r=put(r,veil,'v');r=put(r,[[3,2],[4,2],[15,2],[16,2]],'v');
  CAST[4].rows=r;
}

// ---------------------------------------------------------------- poses (Leo 18-34 and Ada 24-39)
// lift(rows, y0, x0, x1, n): the columns x0..x1 from row y0 down move up n rows (a step: that foot leaves the ground)
function lift(rows,y0,x0,x1,n){const g=rows.map(r=>r.split(''));const H=g.length;
  for(let y=y0;y<H;y++)for(let x=x0;x<=x1;x++)g[y][x]=y+n<H?g[y+n][x]:'.';return g.map(r=>r.join(''));}
function cut(rows,y0,n){return rows.slice(0,y0).concat(rows.slice(y0+n));}
const LEO25=LEO[4], ADA24=ADA[0];
const POSES=[
 {id:'LEO_25_WA',label:'walk A',rows:lift(LEO25.rows,27,3,9,2),pal:LEO25.pal},
 {id:'LEO_25_WB',label:'walk B',rows:lift(LEO25.rows,27,10,16,2),pal:LEO25.pal},
 {id:'LEO_25_SIT',label:'sit',rows:(()=>{let r=cut(LEO25.rows,28,4);r[27]=mirror('...kJJJJJJ');return r;})(),pal:LEO25.pal},
 {id:'LEO_25_KNEEL',label:'kneel (the ring)',rows:(()=>{let r=cut(LEO25.rows,28,5);  // left knee on the ground, right boot
   const n=r.length;r[n-2]='...kJJJJk'.padEnd(10,'k').slice(0,10)+r[n-2].slice(10);r[n-1]='...kkkkkk.'+r[n-1].slice(10);return r;})(),pal:LEO25.pal},
 {id:'ADA_24_WA',label:'walk A',rows:lift(ADA24.rows,28,4,9,2),pal:ADA24.pal},
 {id:'ADA_24_WB',label:'walk B',rows:lift(ADA24.rows,28,10,15,2),pal:ADA24.pal},
 {id:'ADA_24_SIT',label:'sit',rows:cut(ADA24.rows,28,4),pal:ADA24.pal},
];
{ // the hug: Leo and Ada side by side, heads leaning in, his arm round her shoulders
  const W=34,H=36,g=[];for(let y=0;y<H;y++)g.push(Array(W).fill('.'));
  const pal=Object.assign({},LEO25.pal,{H:ADA24.pal.h,x:ADA24.pal.x,B:ADA24.pal.b});
  const stamp=(rows,ox,map,lean)=>rows.forEach((r,y)=>{const dx=y<15?lean:0;for(let x=0;x<r.length;x++){const ch=r[x];if(ch==='.')continue;const X=ox+x+dx;if(X>=0&&X<W)g[y][X]=map[ch]||ch;}});
  stamp(LEO25.rows,0,{},1);
  stamp(ADA24.rows,13,{h:'H',b:'B'},-1);
  // his hand on her far shoulder (the arm is behind her back)
  for(const[x,y]of[[28,15],[29,15],[30,15],[27,16],[31,16],[27,17],[31,17],[28,18],[29,18],[30,18]])g[y][x]='k';
  for(const[x,y]of[[28,16],[29,16],[30,16],[28,17],[29,17],[30,17]])g[y][x]='s';
  POSES.push({id:'HUG_25',label:'the hug',rows:g.map(r=>r.join('')),pal});
}
{ // the wedding gown: the dress top, a long skirt to the ground, a bouquet held in front, a veil
  const GOWN=DRESS.slice(0,12).map(r=>r.replace(/n/g,'x')).concat([
   "..kxxxxxxx","..kxxxxxxx",".kxxxxxxxx",".kxxxxxxxx",".kxxxxxxxx","kxxxxxxxxx","kxxxxxxxxx","kkkkkkkkkk"]);
  let r=build(ADA_HEAD).concat(GOWN.map(mirror));
  const veil=[],edge=[];for(let y=3;y<30;y++){const w=y<6?1:y<12?2:3;for(let i=0;i<w;i++)veil.push([2-i,y],[17+i,y]);edge.push([2-w,y],[17+w,y]);}
  r=put(r,edge,'e');r=put(r,veil,'v');r=put(r,[[3,2],[4,2],[15,2],[16,2]],'v');
  r=put(r,[[8,19],[11,19],[9,20],[10,20]],'k');
  r=put(r,[[8,20],[11,20],[9,19],[10,19]],'p');r=put(r,[[8,21],[9,21],[10,21],[11,21]],'r');
  r=put(r,[[9,22],[10,22]],'G');r=put(r,[[9,23],[10,23]],'G');
  ADA[1].rows=r;
}
{ // Leo's wedding suit: black jacket and trousers, white shirt, red bow tie, a flower on the lapel
  const pal=Object.assign({},LEO[4].pal,{j:'#000000',J:'#000000',w:C.white,r:C.red,p:'#FF55AA',b:'#000000'});
  let r=put(LEO[4].rows,[[8,16],[9,16],[10,16],[11,16],[9,17],[10,17]],'r');
  r=put(r,[[5,18],[6,18],[5,19]],'p');
  // the black suit needs a grey edge so it does not melt into the outline
  r=r.map((row,y)=>y>=15&&y<=33?row.replace(/kj/,'kg').replace(/jk(?=\.*$)/,'gk'):row);
  POSES.push({id:'LEO_WED',label:'wedding suit',rows:r,pal:Object.assign(pal,{g:'#555555'})});
}
// ---------------------------------------------------------------- childhood (AGE 0-17)
// a newborn in a white blanket held at the chest (rows 17-22, columns 6-13)
function babyIn(rows){const B=["..kkkk..",".kwsssk.","kwskskwk","kwsssswk",".kwwwwk.","..kkkk.."];
  return rows.map((r,y)=>y>=17&&y<=22?r.slice(0,6)+B[y-17]+r.slice(14):r);}
const LEO2=LEO[1],LEO8=LEO[2],LEO15=LEO[3];
const DADY={id:'DAD_Y',label:'Dad, 30',rows:build(HEAD,HAIR.slick,FACE.tache).concat(BODY_ADULT.map(mirror)),pal:{h:'#550000',j:'#005500',w:C.white,J:'#550000',n:'#000000',b:'#000000'}};
const MUMY={id:'MUM_Y',label:'Mum, 30',rows:build(ADA_HEAD).concat(DRESS.map(mirror)),pal:{h:C.tan,x:'#AA0055',b:'#000000'}};
CAST.push(DADY,MUMY,
 {id:'DAD_BABY',label:'Dad with the baby',rows:babyIn(DADY.rows),pal:DADY.pal},
 {id:'MUM_BABY',label:'Mum with the baby',rows:babyIn(MUMY.rows),pal:MUMY.pal},
 {id:'MAX_KID',label:'Max, 10',rows:build(HEAD,CAP,FACE.kid).concat(BODY_KID.map(mirror)),pal:{h:C.hairBrown,r:C.red,j:'#000000',w:C.red,J:C.jeans,b:C.white}},
 {id:'MAX_TEEN',label:'Max, 15',rows:build(HEAD,CAP).concat(BODY_TEEN.map(mirror)),pal:{h:C.hairBrown,r:C.red,j:'#000000',w:C.red,J:C.jeans,n:'#000000',b:C.white}},
 {id:'ROSA',label:'Rosa, 16: ponytail',rows:(()=>{const r=build(ADA_HEAD).concat(DRESS.map(mirror));const t=[],o=[];
   for(let y=5;y<20;y++){t.push([17,y],[18,y]);o.push([19,y]);}o.push([17,20],[18,20]);return put(put(r,o,'k'),t,'h');})(),pal:{h:C.yellow,x:'#0055FF',b:'#000000'}},
 {id:'MILA',label:'Mila, 13',rows:build(ADA_HEAD,FACE.kid).concat(DRESS.map(mirror)),pal:{h:'#000055',x:'#FF5500',b:'#000000'}});
POSES.push(
 {id:'LEO_8_WA',label:'boy, walk A',rows:lift(LEO8.rows,22,3,9,2),pal:LEO8.pal},
 {id:'LEO_8_WB',label:'boy, walk B',rows:lift(LEO8.rows,22,10,16,2),pal:LEO8.pal},
 {id:'LEO_15_WA',label:'teen, walk A',rows:lift(LEO15.rows,26,3,9,2),pal:LEO15.pal},
 {id:'LEO_15_WB',label:'teen, walk B',rows:lift(LEO15.rows,26,10,16,2),pal:LEO15.pal});
// ---------------------------------------------------------------- father and watchmaker (AGE 29-44)
const LEO40=LEO[5];
CAST.push(
 {id:'LEO_BABY',label:'Leo with the baby',rows:babyIn(LEO[4].rows),pal:LEO[4].pal},
 {id:'ADA_BABY',label:'Ada with the baby',rows:babyIn(ADA[0].rows),pal:ADA[0].pal},
 {id:'EVA_2',label:'Eva, 2',rows:build(HEAD,HAIR.tuft,FACE.kid,FACE.cheeks).concat(BODY_TODDLER.map(mirror)),pal:{h:C.auburn,j:C.yellow,b:C.dred}},
 {id:'EVA_KID',label:'Eva, 8',rows:build(ADA_HEAD,FACE.kid).concat(BODY_KID.map(mirror)),pal:{h:C.auburn,j:C.yellow,w:C.white,J:'#FF55AA',b:C.dred}},
 {id:'TOM_KID',label:'Tom, 6',rows:build(HEAD,HAIR.tuft,FACE.kid).concat(BODY_KID.map(mirror)),pal:{h:C.tan,j:'#00AA55',w:C.white,J:C.jeans,b:C.dgrey}});
POSES.push(
 {id:'LEO_40_WA',label:'Leo 40, walk A',rows:lift(LEO40.rows,27,3,9,2),pal:LEO40.pal},
 {id:'LEO_40_WB',label:'Leo 40, walk B',rows:lift(LEO40.rows,27,10,16,2),pal:LEO40.pal});
// ---------------------------------------------------------------- middle age (AGE 45-60)
const LEO55=LEO[6], ADA50=ADA[2];
const EVA={id:'EVA',label:'Eva, 19: off to university',rows:build(ADA_HEAD).concat(DRESS.map(mirror)),pal:{h:C.auburn,x:'#AA55FF',b:C.dred}};
const TOM={id:'TOM',label:'Tom, 25: Leo’s temper, his own jacket',rows:build(HEAD,HAIR.quiff,FACE.smile).concat(BODY_ADULT.map(mirror)),pal:{h:C.tan,j:'#00AA55',w:C.white,J:C.jeans,b:'#000000'}};
CAST.push(EVA,TOM,
 {id:'TOM_TEEN',label:'Tom, 17: slams doors',rows:build(HEAD,HAIR.quiff).concat(BODY_TEEN.map(mirror)),pal:{h:C.tan,j:'#000000',w:'#00AA55',J:C.jeans,n:'#000000',b:C.white}},
 {id:'EVA_BABY',label:'Eva with Nina',rows:babyIn(EVA.rows),pal:EVA.pal},
 {id:'TOM_BABY',label:'Tom with Kit',rows:babyIn(TOM.rows),pal:TOM.pal},
 {id:'LEO_55_BABY',label:'Grandpa Leo with Kit',rows:babyIn(LEO55.rows),pal:LEO55.pal});
POSES.push(
 {id:'LEO_55_WA',label:'Leo 55, walk A',rows:lift(LEO55.rows,27,3,9,2),pal:LEO55.pal},
 {id:'LEO_55_WB',label:'Leo 55, walk B',rows:lift(LEO55.rows,27,10,16,2),pal:LEO55.pal},
 {id:'ADA_50_WA',label:'Ada 50, walk A',rows:lift(ADA50.rows,28,4,9,2),pal:ADA50.pal},
 {id:'ADA_50_WB',label:'Ada 50, walk B',rows:lift(ADA50.rows,28,10,15,2),pal:ADA50.pal},
 {id:'LEO_55_BENT',label:'Leo 55, stuck bent over (his back)',rows:(()=>{  // head and chest pushed forward, a hand on the back
   let r=cut(LEO55.rows,19,3).map((row,y)=>y<18?('....'+row).slice(0,20):y<20?('..'+row).slice(0,20):row);
   return put(r,[[3,19],[3,20],[2,20]],'s');})(),pal:LEO55.pal});
// ---------------------------------------------------------------- grandpa (AGE 61-75)
const LEO68=LEO[7], ADA76=ADA[3];
const BODY_KID_ROWS=BODY_KID.length;
// pigtails: two hair bunches sticking out at both sides of the head
function pigtails(rows){const t=[],o=[];for(let y=6;y<11;y++){t.push([1,y],[18,y]);o.push([0,y],[19,y]);}o.push([1,5],[18,5],[1,11],[18,11]);return put(put(rows,o,'k'),t,'h');}
const NINA={id:'NINA_KID',label:'Nina, 5-10: pigtails',rows:pigtails(build(ADA_HEAD,FACE.kid).concat(BODY_KID.map(mirror))),pal:{h:C.auburn,j:'#FF55AA',w:C.white,J:C.jeans,b:C.dred}};
const KIT={id:'KIT_KID',label:'Kit, 8: Tom’s hair, takes clocks apart',rows:build(HEAD,HAIR.tuft,FACE.kid).concat(BODY_KID.map(mirror)),pal:{h:C.tan,j:'#0055FF',w:C.white,J:C.jeans,b:C.dgrey}};
const KITT={id:'KIT_TEEN',label:'Kit, 14: blue hoodie',rows:build(HEAD,HAIR.quiff,FACE.kid).concat(BODY_TEEN.map(mirror)),pal:{h:C.tan,j:'#0055FF',w:C.white,J:C.jeans,n:'#000000',b:C.white}};
CAST.push(NINA,KIT,KITT,
 {id:'GIRL',label:'The last customer: her grandmother’s watch',rows:build(ADA_HEAD).concat(DRESS.map(mirror)),pal:{h:'#000055',x:'#00AAAA',b:'#000000'}},
 {id:'DOCTOR',label:'The doctor: white coat, very clear',rows:put(build(HEAD,HAIR.bald,FACE.glasses).concat(BODY_ADULT.map(mirror)),[[6,16],[6,17],[6,18],[13,16],[13,17],[13,18],[7,19],[12,19],[8,20],[9,20],[10,20],[11,20]],'k'),
  pal:{h:C.grey,j:C.white,w:'#55AAFF',J:C.dgrey,b:'#000000'}});
// Leo 68 with his glasses pushed up on his forehead (he is looking for them)
const UP=(()=>{let r=build(HEAD,HAIR.slick,FACE.tache,FACE.wrinkle).concat(BODY_ADULT.map(mirror));
  r=put(r,[[5,3],[6,3],[7,3],[8,3],[9,3],[10,3],[11,3],[12,3],[13,3],[14,3],[5,4],[8,4],[11,4],[14,4],[5,5],[6,5],[7,5],[8,5],[11,5],[12,5],[13,5],[14,5]],'k');
  return put(r,[[6,4],[7,4],[12,4],[13,4]],'L');})();
POSES.push(
 {id:'LEO_68_WA',label:'Leo 68, walk A',rows:lift(LEO68.rows,27,3,9,2),pal:LEO68.pal},
 {id:'LEO_68_WB',label:'Leo 68, walk B',rows:lift(LEO68.rows,27,10,16,2),pal:LEO68.pal},
 {id:'LEO_68_SIT',label:'Leo 68, sits',rows:(()=>{let r=cut(LEO68.rows,28,4);r[27]=mirror('...kJJJJJJ');return r;})(),pal:LEO68.pal},
 {id:'LEO_68_UP',label:'Leo 68, glasses up on his head',rows:UP,pal:Object.assign({},LEO68.pal,{L:'#55FFFF'})},
 {id:'ADA_76_WA',label:'Ada 70, walk A',rows:lift(ADA76.rows,28,4,9,2),pal:ADA76.pal},
 {id:'ADA_76_WB',label:'Ada 70, walk B',rows:lift(ADA76.rows,28,10,15,2),pal:ADA76.pal},
 {id:'NINA_KID_WA',label:'Nina, walk A',rows:lift(NINA.rows,22,3,9,2),pal:NINA.pal},
 {id:'NINA_KID_WB',label:'Nina, walk B',rows:lift(NINA.rows,22,10,16,2),pal:NINA.pal});
// ---------------------------------------------------------------- old age and the last day (AGE 76-87)
const LEO85=LEO[8];
CAST.push(
 {id:'VERA',label:'Vera, the widow next door: grey bun, green cardigan',rows:build(ADA_HEAD,ADA_FACE.bun,ADA_FACE.glasses,ADA_FACE.wrinkle).concat(apron(DRESS).map(mirror)),pal:{h:C.grey,x:'#005500',b:'#000000'}},
 {id:'KIT',label:'Kit, 22-27: watchmaker',rows:build(HEAD,HAIR.quiff,FACE.smile).concat(BODY_ADULT.map(mirror)),pal:{h:C.tan,j:'#0055FF',w:C.white,J:C.dgrey,b:'#000000'}},
 {id:'NINA_BRIDE',label:'Nina, 27: the bride',rows:ADA[1].rows,pal:Object.assign({},ADA[1].pal,{h:C.auburn})});
POSES.push(
 {id:'LEO_85_WA',label:'Leo 85, walk A',rows:lift(LEO85.rows,27,3,9,2),pal:LEO85.pal},
 {id:'LEO_85_WB',label:'Leo 85, walk B',rows:lift(LEO85.rows,27,10,16,2),pal:LEO85.pal},
 {id:'LEO_85_SIT',label:'Leo 85, sits on the bench',rows:(()=>{let r=cut(LEO85.rows,28,4);r[27]=mirror('...kJJJJJJ');return r;})(),pal:LEO85.pal});
// ---------------------------------------------------------------- after his last day
{ const MIA={id:'MIA',label:'Mia, Kit’s partner',rows:build(ADA_HEAD).concat(DRESS.map(mirror)),pal:{h:'#550055',x:'#FF5500',b:'#000000'}};
  CAST.push(MIA,{id:'MIA_BABY',label:'Mia with the baby',rows:babyIn(MIA.rows),pal:MIA.pal}); }
window.LIFE_SPRITES={LEO,ADA,BIM,CAST,POSES,draw,BASE};
})();
