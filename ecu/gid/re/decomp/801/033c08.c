// FUN_ram_00033c08 @ ram:00033c08  (118 bytes)

void FUN_ram_00033c08(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_ram_00035afa(param_1,0,0,0,1);
  uVar1 = FUN_ram_00036604(&DAT_ram_01003f70);
  uVar2 = FUN_ram_00036610(&DAT_ram_01003f70);
  uVar3 = FUN_ram_0003661c(&DAT_ram_01003f70);
  FUN_ram_00035a7c(param_1,uVar1,uVar2,uVar3,1);
  *(undefined1 *)(param_1 + 10) = 0;
  return;
}


/* ---- disassembly ----
ram:00033c08  addi -0x14,sp,sp
ram:00033c0c  st.w lp,0x10[sp]
ram:00033c10  st.w r27,0xc[sp]
ram:00033c14  st.w r28,0x8[sp]
ram:00033c18  st.w r29,0x4[sp]
ram:00033c1c  mov r6,r29
ram:00033c1e  mov r29,r6
ram:00033c20  mov 0x1,r17
ram:00033c22  st.w r17,0x0[sp]
ram:00033c26  mov 0x0,r7
ram:00033c28  mov 0x0,r8
ram:00033c2a  mov 0x0,r9
ram:00033c2c  jarl 0x00035afa,lp
ram:00033c30  mov 0x1003f70,r6
ram:00033c36  jarl 0x00036604,lp
ram:00033c3a  mov r10,r28
ram:00033c3c  mov 0x1003f70,r6
ram:00033c42  jarl 0x00036610,lp
ram:00033c46  mov r10,r27
ram:00033c48  mov 0x1003f70,r6
ram:00033c4e  jarl 0x0003661c,lp
ram:00033c52  mov r29,r6
ram:00033c54  mov r28,r7
ram:00033c56  mov r27,r8
ram:00033c58  mov r10,r9
ram:00033c5a  mov 0x1,r16
ram:00033c5c  st.w r16,0x0[sp]
ram:00033c60  jarl 0x00035a7c,lp
ram:00033c64  st.b r0,0xa[r29]
ram:00033c68  ld.w 0x10[sp],lp
ram:00033c6c  ld.w 0x4[sp],r29
ram:00033c70  ld.w 0x8[sp],r28
ram:00033c74  ld.w 0xc[sp],r27
ram:00033c78  addi 0x14,sp,sp
ram:00033c7c  jmp [lp]
*/
