// diag2_did_92_supplier @ ram:00041a22  (80 bytes)

/* Same as 040674 */

undefined4 diag2_did_92_supplier(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    memcpy(param_2,s_DELPH04_ram_00008590,7);
    *(undefined1 *)(param_2 + 7) = 0x30;
    *(undefined1 *)(param_2 + 8) = 0x30;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00041a22  add -0x8,sp
ram:00041a24  st.w lp,0x4[sp]
ram:00041a28  st.w r29,0x0[sp]
ram:00041a2c  mov r7,r29
ram:00041a2e  zxb r9
ram:00041a30  mov r9,r17
ram:00041a32  cmp r0,r17
ram:00041a34  be 0x00041a3c
ram:00041a36  movea 0x31,r0,r11
ram:00041a3a  br 0x00041a64
ram:00041a3c  LAB_ram_00041a3c: mov r29,r6
ram:00041a3e  mov 0x8590,r7
ram:00041a44  mov 0x7,r8
ram:00041a46  jarl 0x000aacf8,lp
ram:00041a4a  addi 0x7,r29,r16
ram:00041a4e  movea 0x30,r0,r15
ram:00041a52  st.b r15,0x0[r16]
ram:00041a56  addi 0x8,r29,r14
ram:00041a5a  movea 0x30,r0,r13
ram:00041a5e  st.b r13,0x0[r14]
ram:00041a62  mov 0x0,r11
ram:00041a64  LAB_ram_00041a64: mov r11,r10
ram:00041a66  ld.w 0x4[sp],lp
ram:00041a6a  ld.w 0x0[sp],r29
ram:00041a6e  add 0x8,sp
ram:00041a70  jmp [lp]
*/
