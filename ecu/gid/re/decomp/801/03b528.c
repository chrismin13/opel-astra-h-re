// FUN_ram_0003b528 @ ram:0003b528  (100 bytes)

undefined4 * FUN_ram_0003b528(undefined4 *param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_ram_00038d72(&local_10);
  FUN_ram_00038dec(&local_18,DAT_ram_010579b8,DAT_ram_010579bc,local_10,uStack_c);
  *param_1 = local_18;
  param_1[1] = uStack_14;
  return param_1;
}


/* ---- disassembly ----
ram:0003b528  addi -0x1c,sp,sp
ram:0003b52c  st.w lp,0x18[sp]
ram:0003b530  st.w r29,0x14[sp]
ram:0003b534  mov r6,r29
ram:0003b536  movea 0xc,sp,r6
ram:0003b53a  jarl 0x00038d72,lp
ram:0003b53e  mov 0x10579b8,r10
ram:0003b544  ld.w 0x0[r10],r7
ram:0003b548  ld.w 0x4[r10],r8
ram:0003b54c  movea 0xc,sp,r10
ram:0003b550  ld.w 0x0[r10],r9
ram:0003b554  ld.w 0x10[sp],r17
ram:0003b558  st.w r17,0x0[sp]
ram:0003b55c  movea 0x4,sp,r6
ram:0003b560  jarl 0x00038dec,lp
ram:0003b564  movea 0x4,sp,r16
ram:0003b568  mov r29,r15
ram:0003b56a  ld.w 0x0[r16],r14
ram:0003b56e  st.w r14,0x0[r15]
ram:0003b572  ld.w 0x4[r16],r13
ram:0003b576  st.w r13,0x4[r15]
ram:0003b57a  mov r29,r11
ram:0003b57c  mov r11,r10
ram:0003b57e  ld.w 0x18[sp],lp
ram:0003b582  ld.w 0x14[sp],r29
ram:0003b586  addi 0x1c,sp,sp
ram:0003b58a  jmp [lp]
*/
