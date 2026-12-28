// FUN_ram_00040430 @ ram:00040430  (80 bytes)

undefined4 FUN_ram_00040430(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,s_DELPH04_ram_00008590,7);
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
ram:00040430  add -0x8,sp
ram:00040432  st.w lp,0x4[sp]
ram:00040436  st.w r29,0x0[sp]
ram:0004043a  mov r7,r29
ram:0004043c  zxb r9
ram:0004043e  mov r9,r17
ram:00040440  cmp r0,r17
ram:00040442  be 0x0004044a
ram:00040444  movea 0x31,r0,r11
ram:00040448  br 0x00040472
ram:0004044a  LAB_ram_0004044a: mov r29,r6
ram:0004044c  mov 0x8590,r7
ram:00040452  mov 0x7,r8
ram:00040454  jarl 0x000acbce,lp
ram:00040458  addi 0x7,r29,r16
ram:0004045c  movea 0x30,r0,r15
ram:00040460  st.b r15,0x0[r16]
ram:00040464  addi 0x8,r29,r14
ram:00040468  movea 0x30,r0,r13
ram:0004046c  st.b r13,0x0[r14]
ram:00040470  mov 0x0,r11
ram:00040472  LAB_ram_00040472: mov r11,r10
ram:00040474  ld.w 0x4[sp],lp
ram:00040478  ld.w 0x0[sp],r29
ram:0004047c  add 0x8,sp
ram:0004047e  jmp [lp]
*/
