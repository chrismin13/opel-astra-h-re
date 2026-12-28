// FUN_ram_00052144 @ ram:00052144  (132 bytes)

void FUN_ram_00052144(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = FUN_ram_00050d76();
  FUN_ram_0002ed06(uVar1,8);
  log_printf("OnNaviPictTimerTimeout");
  piVar2 = (int *)FUN_ram_0005073e();
  (**(code **)(*piVar2 + 0x24))
            ((int)*(short *)(*piVar2 + 0x20) + (int)piVar2,(undefined1)DAT_ram_010255ae);
  DAT_ram_010255a6 = DAT_ram_000cdfe4;
  DAT_ram_010255a8 = DAT_ram_000cdfe6;
  DAT_ram_010255aa = DAT_ram_000cdfe8;
  DAT_ram_010255ac = DAT_ram_000cdfea;
  DAT_ram_010255ae = DAT_ram_000cdfec;
  return;
}


/* ---- disassembly ----
ram:00052144  add -0x4,sp
ram:00052146  st.w lp,0x0[sp]
ram:0005214a  jarl 0x00050d76,lp
ram:0005214e  mov r10,r6
ram:00052150  mov 0x8,r7
ram:00052152  jarl 0x0002ed06,lp
ram:00052156  mov 0xcde6c,r6
ram:0005215c  jarl 0x0002ed62,lp
ram:00052160  jarl 0x0005073e,lp
ram:00052164  mov r10,r11
ram:00052166  ld.w 0x0[r11],r10
ram:0005216a  movhi 0x102,r0,r15
ram:0005216e  ld.bu 0x55ae[r15],r15
ram:00052172  ld.h 0x20[r10],r16
ram:00052176  ld.w 0x24[r10],r14
ram:0005217a  mov r15,r7
ram:0005217c  mov 0x52188,lp
ram:00052182  mov r16,r6
ram:00052184  add r11,r6
ram:00052186  jmp [r14]
ram:00052188  movhi 0xd,r0,r13
ram:0005218c  ld.h -0x201c[r13],r11
ram:00052190  movhi 0x102,r0,r12
ram:00052194  movea -0x201c,r13,r13
ram:00052198  st.h r11,0x55a6[r12]
ram:0005219c  ld.h 0x2[r13],r10
ram:000521a0  movea 0x55a6,r12,r12
ram:000521a4  st.h r10,0x2[r12]
ram:000521a8  ld.h 0x4[r13],r17
ram:000521ac  st.h r17,0x4[r12]
ram:000521b0  ld.h 0x6[r13],r16
ram:000521b4  st.h r16,0x6[r12]
ram:000521b8  ld.h 0x8[r13],r15
ram:000521bc  st.h r15,0x8[r12]
ram:000521c0  ld.w 0x0[sp],lp
ram:000521c4  add 0x4,sp
ram:000521c6  jmp [lp]
*/
