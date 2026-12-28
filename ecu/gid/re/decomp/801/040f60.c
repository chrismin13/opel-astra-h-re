// FUN_ram_00040f60 @ ram:00040f60  (132 bytes)

void FUN_ram_00040f60(uint param_1,int param_2)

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
      FUN_ram_0002725c(&uStack_5,&bStack_6);
      if ((1 < bStack_6) && (DAT_ram_010089af < 2)) {
        FUN_ram_0001e3ca();
      }
      DAT_ram_010089af = bStack_6;
    }
    else if (param_1 == 0xd0) {
      FUN_ram_000acbce(&DAT_ram_01046c77,param_2,6);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00040f60  add -0x8,sp
ram:00040f62  st.w lp,0x4[sp]
ram:00040f66  mov r7,r10
ram:00040f68  mov r6,r11
ram:00040f6a  movea 0xce,r0,r18
ram:00040f6e  cmp r18,r11
ram:00040f70  bc 0x00040fdc
ram:00040f72  be 0x00040f80
ram:00040f74  movea 0xd0,r0,r18
ram:00040f78  cmp r18,r11
ram:00040f7a  bc 0x00040f9c
ram:00040f7c  be 0x00040fce
ram:00040f7e  br 0x00040fdc
ram:00040f80  LAB_ram_00040f80: ld.bu 0x10[r10],r17
ram:00040f84  cmp r0,r17
ram:00040f86  be 0x00040f92
ram:00040f88  ld.w 0xc[r10],r6
ram:00040f8c  jarl 0x0001e244,lp
ram:00040f90  br 0x00040fdc
ram:00040f92  LAB_ram_00040f92: ld.w 0xc[r10],r6
ram:00040f96  jarl 0x0001e12e,lp
ram:00040f9a  br 0x00040fdc
ram:00040f9c  LAB_ram_00040f9c: movea 0x3,sp,r6
ram:00040fa0  movea 0x2,sp,r7
ram:00040fa4  jarl 0x0002725c,lp
ram:00040fa8  ld.bu 0x2[sp],r16
ram:00040fac  cmp 0x2,r16
ram:00040fae  bc 0x00040fc0
ram:00040fb0  movhi 0x101,r0,r15
ram:00040fb4  ld.bu -0x7651[r15],r15
ram:00040fb8  cmp 0x2,r15
ram:00040fba  bnc 0x00040fc0
ram:00040fbc  jarl 0x0001e3ca,lp
ram:00040fc0  LAB_ram_00040fc0: ld.bu 0x2[sp],r14
ram:00040fc4  movhi 0x101,r0,r1
ram:00040fc8  st.b r14,-0x7651[r1]
ram:00040fcc  br 0x00040fdc
ram:00040fce  LAB_ram_00040fce: mov 0x1046c77,r6
ram:00040fd4  mov r10,r7
ram:00040fd6  mov 0x6,r8
ram:00040fd8  jarl 0x000acbce,lp
ram:00040fdc  LAB_ram_00040fdc: ld.w 0x4[sp],lp
ram:00040fe0  add 0x8,sp
ram:00040fe2  jmp [lp]
*/
