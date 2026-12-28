// FUN_ram_0008cefc @ ram:0008cefc  (112 bytes)

void FUN_ram_0008cefc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0008cec6(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0x10) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0x11) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cefc  add -0xc,sp
ram:0008cefe  st.w lp,0x8[sp]
ram:0008cf02  st.w r28,0x4[sp]
ram:0008cf06  st.w r29,0x0[sp]
ram:0008cf0a  mov r6,r29
ram:0008cf0c  mov r7,r28
ram:0008cf0e  sxh r28
ram:0008cf10  mov r29,r6
ram:0008cf12  jarl 0x0008cec6,lp
ram:0008cf16  mov r28,r11
ram:0008cf18  cmp r11,r10
ram:0008cf1a  be 0x0008cf5c
ram:0008cf1c  movea 0xc,r29,r16
ram:0008cf20  addi 0x4,r16,r17
ram:0008cf24  mov r28,r15
ram:0008cf26  zxh r15
ram:0008cf28  mov r15,r14
ram:0008cf2a  mov r14,r13
ram:0008cf2c  sar 0x8,r13
ram:0008cf2e  andi 0xff,r13,r12
ram:0008cf32  mov r12,r11
ram:0008cf34  zxb r11
ram:0008cf36  st.b r11,0x0[r17]
ram:0008cf3a  movea 0xc,r29,r17
ram:0008cf3e  addi 0x5,r17,r10
ram:0008cf42  mov r28,r16
ram:0008cf44  andi 0xff,r16,r15
ram:0008cf48  mov r15,r14
ram:0008cf4a  zxb r14
ram:0008cf4c  st.b r14,0x0[r10]
ram:0008cf50  mov 0x4,r13
ram:0008cf52  st.b r13,0x5[r29]
ram:0008cf56  mov 0x1,r12
ram:0008cf58  st.b r12,0x8[r29]
ram:0008cf5c  LAB_ram_0008cf5c: ld.w 0x8[sp],lp
ram:0008cf60  ld.w 0x0[sp],r29
ram:0008cf64  ld.w 0x4[sp],r28
ram:0008cf68  add 0xc,sp
ram:0008cf6a  jmp [lp]
*/
