// FUN_ram_00093c2e @ ram:00093c2e  (128 bytes)

void FUN_ram_00093c2e(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039a4c();
  if (((iVar1 == 0) || (param_2 != -0x20)) || (param_3 != 0)) {
    if ((param_2 == -1) && (param_3 == 0)) {
      FUN_ram_000905c4(param_1,0xd,0x80,2);
    }
  }
  else {
    iVar1 = FUN_ram_00039bf8();
    if (iVar1 != 0) {
      fu_request_display(param_1,200,0,0);
    }
    FuMain_select_tab(param_1 + 0x74,1);
  }
  return;
}


/* ---- disassembly ----
ram:00093c2e  add -0x10,sp
ram:00093c30  st.w lp,0xc[sp]
ram:00093c34  st.w r27,0x8[sp]
ram:00093c38  st.w r28,0x4[sp]
ram:00093c3c  st.w r29,0x0[sp]
ram:00093c40  mov r6,r28
ram:00093c42  mov r7,r29
ram:00093c44  zxb r29
ram:00093c46  mov r8,r27
ram:00093c48  jarl 0x00039a4c,lp
ram:00093c4c  cmp r0,r10
ram:00093c4e  be 0x00093c7e
ram:00093c50  mov r29,r17
ram:00093c52  addi -0xe0,r17,r0
ram:00093c56  bne 0x00093c7e
ram:00093c58  cmp r0,r27
ram:00093c5a  bne 0x00093c7e
ram:00093c5c  jarl 0x00039bf8,lp
ram:00093c60  cmp r0,r10
ram:00093c62  be 0x00093c72
ram:00093c64  mov r28,r6
ram:00093c66  movea 0xc8,r0,r7
ram:00093c6a  mov 0x0,r8
ram:00093c6c  mov 0x0,r9
ram:00093c6e  jarl 0x00090210,lp
ram:00093c72  LAB_ram_00093c72: movea 0x74,r28,r6
ram:00093c76  mov 0x1,r7
ram:00093c78  jarl 0x00095030,lp
ram:00093c7c  br 0x00093c98
ram:00093c7e  LAB_ram_00093c7e: mov r29,r16
ram:00093c80  addi -0xff,r16,r0
ram:00093c84  bne 0x00093c98
ram:00093c86  cmp r0,r27
ram:00093c88  bne 0x00093c98
ram:00093c8a  mov r28,r6
ram:00093c8c  mov 0xd,r7
ram:00093c8e  movea 0x80,r0,r8
ram:00093c92  mov 0x2,r9
ram:00093c94  jarl 0x000905c4,lp
ram:00093c98  LAB_ram_00093c98: ld.w 0xc[sp],lp
ram:00093c9c  ld.w 0x0[sp],r29
ram:00093ca0  ld.w 0x4[sp],r28
ram:00093ca4  ld.w 0x8[sp],r27
ram:00093ca8  addi 0x10,sp,sp
ram:00093cac  jmp [lp]
*/
