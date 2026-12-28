// FUN_ram_00092f8e @ ram:00092f8e  (130 bytes)

void FUN_ram_00092f8e(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039cee();
  if (iVar1 != 0) {
    if ((param_2 == '\0') || (iVar1 = FUN_ram_00039e7e(), iVar1 == 0)) {
      FUN_ram_00094510(param_1 + 0x74,param_2);
      FUN_ram_00039e30(param_2);
      FUN_ram_0008fa20(param_1,0xbe);
    }
    else {
      FUN_ram_00094510(param_1 + 0x74,1);
      FUN_ram_00039e30(1);
      fu_request_display(param_1,0xbe,0,0);
    }
    FUN_ram_0009317e(param_1,param_1 + 0x74);
  }
  return;
}


/* ---- disassembly ----
ram:00092f8e  add -0xc,sp
ram:00092f90  st.w lp,0x8[sp]
ram:00092f94  st.w r28,0x4[sp]
ram:00092f98  st.w r29,0x0[sp]
ram:00092f9c  mov r6,r29
ram:00092f9e  mov r7,r28
ram:00092fa0  zxb r28
ram:00092fa2  jarl 0x00039cee,lp
ram:00092fa6  cmp r0,r10
ram:00092fa8  be 0x00093000
ram:00092faa  mov r28,r17
ram:00092fac  cmp r0,r17
ram:00092fae  be 0x00092fd8
ram:00092fb0  jarl 0x00039e7e,lp
ram:00092fb4  cmp r0,r10
ram:00092fb6  be 0x00092fd8
ram:00092fb8  movea 0x74,r29,r6
ram:00092fbc  mov 0x1,r7
ram:00092fbe  jarl 0x00094510,lp
ram:00092fc2  mov 0x1,r6
ram:00092fc4  jarl 0x00039e30,lp
ram:00092fc8  mov r29,r6
ram:00092fca  movea 0xbe,r0,r7
ram:00092fce  mov 0x0,r8
ram:00092fd0  mov 0x0,r9
ram:00092fd2  jarl 0x0008f84a,lp
ram:00092fd6  br 0x00092ff6
ram:00092fd8  LAB_ram_00092fd8: movea 0x74,r29,r6
ram:00092fdc  mov r28,r16
ram:00092fde  mov r16,r7
ram:00092fe0  jarl 0x00094510,lp
ram:00092fe4  mov r28,r15
ram:00092fe6  mov r15,r6
ram:00092fe8  jarl 0x00039e30,lp
ram:00092fec  mov r29,r6
ram:00092fee  movea 0xbe,r0,r7
ram:00092ff2  jarl 0x0008fa20,lp
ram:00092ff6  LAB_ram_00092ff6: mov r29,r6
ram:00092ff8  movea 0x74,r29,r7
ram:00092ffc  jarl 0x0009317e,lp
ram:00093000  LAB_ram_00093000: ld.w 0x8[sp],lp
ram:00093004  ld.w 0x0[sp],r29
ram:00093008  ld.w 0x4[sp],r28
ram:0009300c  add 0xc,sp
ram:0009300e  jmp [lp]
*/
