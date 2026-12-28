// FUN_ram_000411a4 @ ram:000411a4  (132 bytes)

void FUN_ram_000411a4(uint param_1,int param_2)

{
  byte bStack_6;
  undefined1 uStack_5;
  
  if (0xcd < param_1) {
    if (param_1 == 0xce) {
      if (*(char *)(param_2 + 0x10) == '\0') {
        FUN_ram_0001e12e(*(undefined4 *)(param_2 + 0xc));
      }
      else {
        FUN_ram_0001e244(*(undefined4 *)(param_2 + 0xc));
      }
    }
    else if (param_1 < 0xd0) {
      FUN_ram_00027224(&uStack_5,&bStack_6);
      if ((1 < bStack_6) && (DAT_ram_010089ab < 2)) {
        FUN_ram_0001e3ca();
      }
      DAT_ram_010089ab = bStack_6;
    }
    else if (param_1 == 0xd0) {
      FUN_ram_000abd0e(&DAT_ram_0104634f,param_2,6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000411a4  add -0x8,sp
ram:000411a6  st.w lp,0x4[sp]
ram:000411aa  mov r7,r10
ram:000411ac  mov r6,r11
ram:000411ae  movea 0xce,r0,r18
ram:000411b2  cmp r18,r11
ram:000411b4  bc 0x00041220
ram:000411b6  be 0x000411c4
ram:000411b8  movea 0xd0,r0,r18
ram:000411bc  cmp r18,r11
ram:000411be  bc 0x000411e0
ram:000411c0  be 0x00041212
ram:000411c2  br 0x00041220
ram:000411c4  LAB_ram_000411c4: ld.bu 0x10[r10],r17
ram:000411c8  cmp r0,r17
ram:000411ca  be 0x000411d6
ram:000411cc  ld.w 0xc[r10],r6
ram:000411d0  jarl 0x0001e244,lp
ram:000411d4  br 0x00041220
ram:000411d6  LAB_ram_000411d6: ld.w 0xc[r10],r6
ram:000411da  jarl 0x0001e12e,lp
ram:000411de  br 0x00041220
ram:000411e0  LAB_ram_000411e0: movea 0x3,sp,r6
ram:000411e4  movea 0x2,sp,r7
ram:000411e8  jarl 0x00027224,lp
ram:000411ec  ld.bu 0x2[sp],r16
ram:000411f0  cmp 0x2,r16
ram:000411f2  bc 0x00041204
ram:000411f4  movhi 0x101,r0,r15
ram:000411f8  ld.bu -0x7655[r15],r15
ram:000411fc  cmp 0x2,r15
ram:000411fe  bnc 0x00041204
ram:00041200  jarl 0x0001e3ca,lp
ram:00041204  LAB_ram_00041204: ld.bu 0x2[sp],r14
ram:00041208  movhi 0x101,r0,r1
ram:0004120c  st.b r14,-0x7655[r1]
ram:00041210  br 0x00041220
ram:00041212  LAB_ram_00041212: mov 0x104634f,r6
ram:00041218  mov r10,r7
ram:0004121a  mov 0x6,r8
ram:0004121c  jarl 0x000abd0e,lp
ram:00041220  LAB_ram_00041220: ld.w 0x4[sp],lp
ram:00041224  add 0x8,sp
ram:00041226  jmp [lp]
*/
