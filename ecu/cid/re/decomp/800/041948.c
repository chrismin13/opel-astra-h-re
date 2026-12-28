// diag2_did_92_supplier @ ram:00041948  (80 bytes)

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
ram:00041948  add -0x8,sp
ram:0004194a  st.w lp,0x4[sp]
ram:0004194e  st.w r29,0x0[sp]
ram:00041952  mov r7,r29
ram:00041954  zxb r9
ram:00041956  mov r9,r17
ram:00041958  cmp r0,r17
ram:0004195a  be 0x00041962
ram:0004195c  movea 0x31,r0,r11
ram:00041960  br 0x0004198a
ram:00041962  LAB_ram_00041962: mov r29,r6
ram:00041964  mov 0x8590,r7
ram:0004196a  mov 0x7,r8
ram:0004196c  jarl 0x000a9e48,lp
ram:00041970  addi 0x7,r29,r16
ram:00041974  movea 0x30,r0,r15
ram:00041978  st.b r15,0x0[r16]
ram:0004197c  addi 0x8,r29,r14
ram:00041980  movea 0x30,r0,r13
ram:00041984  st.b r13,0x0[r14]
ram:00041988  mov 0x0,r11
ram:0004198a  LAB_ram_0004198a: mov r11,r10
ram:0004198c  ld.w 0x4[sp],lp
ram:00041990  ld.w 0x0[sp],r29
ram:00041994  add 0x8,sp
ram:00041996  jmp [lp]
*/
