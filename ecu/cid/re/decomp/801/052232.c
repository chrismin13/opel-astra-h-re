// ListView_Loaded @ ram:00052232  (82 bytes)

undefined4 ListView_Loaded(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = ListView_Valid();
  if (((iVar1 != 0) && ((int)(uint)**(ushort **)(param_1 + 0x14) <= param_2)) &&
     (param_2 < (int)(uint)(*(ushort **)(param_1 + 0x14))[1])) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00052232  add -0x10,sp
ram:00052234  st.w lp,0xc[sp]
ram:00052238  st.w r27,0x8[sp]
ram:0005223c  st.w r28,0x4[sp]
ram:00052240  st.w r29,0x0[sp]
ram:00052244  mov 0x0,r29
ram:00052246  mov r6,r27
ram:00052248  mov r7,r28
ram:0005224a  jarl 0x0005221e,lp
ram:0005224e  cmp r0,r10
ram:00052250  be 0x00052268
ram:00052252  ld.w 0x14[r27],r10
ram:00052256  ld.hu 0x0[r10],r17
ram:0005225a  cmp r17,r28
ram:0005225c  blt 0x00052268
ram:0005225e  ld.hu 0x2[r10],r16
ram:00052262  cmp r16,r28
ram:00052264  bge 0x00052268
ram:00052266  mov 0x1,r29
ram:00052268  LAB_ram_00052268: zxb r29
ram:0005226a  mov r29,r10
ram:0005226c  ld.w 0x0[sp],r29
ram:00052270  ld.w 0xc[sp],lp
ram:00052274  ld.w 0x4[sp],r28
ram:00052278  ld.w 0x8[sp],r27
ram:0005227c  zxb r10
ram:0005227e  addi 0x10,sp,sp
ram:00052282  jmp [lp]
*/
