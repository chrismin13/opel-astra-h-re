// FUN_ram_00040e38 @ ram:00040e38  (78 bytes)

undefined4 FUN_ram_00040e38(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  FUN_ram_0001b570(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:00040e38  addi -0x18,sp,sp
ram:00040e3c  st.w r7,0xc[sp]
ram:00040e40  st.w r6,0x8[sp]
ram:00040e44  st.w lp,0x4[sp]
ram:00040e48  ld.w 0x8[sp],r7
ram:00040e4c  movea 0x3,sp,r6
ram:00040e50  jarl 0x0001b570,lp
ram:00040e54  br 0x00040e70
ram:00040e56  LAB_ram_00040e56: ld.bu 0x3[sp],r17
ram:00040e5a  mov r17,r11
ram:00040e5c  zxb r11
ram:00040e5e  add 0x1,r17
ram:00040e60  st.b r17,0x3[sp]
ram:00040e64  ld.w 0x8[sp],r15
ram:00040e68  mov r11,r16
ram:00040e6a  add r15,r16
ram:00040e6c  st.b r0,0x0[r16]
ram:00040e70  LAB_ram_00040e70: ld.bu 0x3[sp],r14
ram:00040e74  cmp 0x8,r14
ram:00040e76  bc 0x00040e56
ram:00040e78  mov 0x0,r11
ram:00040e7a  mov r11,r10
ram:00040e7c  ld.w 0x4[sp],lp
ram:00040e80  addi 0x18,sp,sp
ram:00040e84  jmp [lp]
*/
