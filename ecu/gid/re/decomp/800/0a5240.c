// FUN_ram_000a5240 @ ram:000a5240  (100 bytes)

void FUN_ram_000a5240(uint param_1)

{
  if (param_1 != 0) {
    if (param_1 == 1) {
      DAT_ram_01002559 = 0;
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfd;
      DAT_ram_fffff404 = DAT_ram_fffff404 | 2;
    }
    else if (param_1 < 3) {
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfb;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfb;
      DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfb;
    }
    else if (param_1 == 3) {
      DAT_ram_0100255a = 0;
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xf7;
      DAT_ram_fffff446 = DAT_ram_fffff446 & 0xf7;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xf7;
    }
    else if (param_1 == 4) {
      DAT_ram_0100255b = 0;
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
      DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfd;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a5240  mov r6,r10
ram:000a5242  cmp 0x1,r10
ram:000a5244  bc 0x000a52a2
ram:000a5246  be 0x000a5254
ram:000a5248  cmp 0x3,r10
ram:000a524a  bc 0x000a526a
ram:000a524c  be 0x000a5278
ram:000a524e  cmp 0x4,r10
ram:000a5250  be 0x000a528e
ram:000a5252  br 0x000a52a2
ram:000a5254  LAB_ram_000a5254: movhi 0x100,r0,r1
ram:000a5258  st.b r0,0x2559[r1]
ram:000a525c  clr1 0x1,-0xbdc[r0]
ram:000a5260  clr1 0x1,-0xbbc[r0]
ram:000a5264  set1 0x1,-0xbfc[r0]
ram:000a5268  br 0x000a52a2
ram:000a526a  LAB_ram_000a526a: clr1 0x2,-0xbdc[r0]
ram:000a526e  clr1 0x2,-0xbbc[r0]
ram:000a5272  clr1 0x2,-0xbfc[r0]
ram:000a5276  br 0x000a52a2
ram:000a5278  LAB_ram_000a5278: movhi 0x100,r0,r1
ram:000a527c  st.b r0,0x255a[r1]
ram:000a5280  clr1 0x3,-0xbda[r0]
ram:000a5284  clr1 0x3,-0xbba[r0]
ram:000a5288  clr1 0x3,-0xbfa[r0]
ram:000a528c  br 0x000a52a2
ram:000a528e  LAB_ram_000a528e: movhi 0x100,r0,r1
ram:000a5292  st.b r0,0x255b[r1]
ram:000a5296  clr1 0x1,-0xbda[r0]
ram:000a529a  clr1 0x1,-0xbba[r0]
ram:000a529e  clr1 0x1,-0xbfa[r0]
ram:000a52a2  LAB_ram_000a52a2: jmp [lp]
*/
