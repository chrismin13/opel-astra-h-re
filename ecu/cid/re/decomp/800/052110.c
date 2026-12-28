// ListView_Loaded @ ram:00052110  (82 bytes)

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
ram:00052110  add -0x10,sp
ram:00052112  st.w lp,0xc[sp]
ram:00052116  st.w r27,0x8[sp]
ram:0005211a  st.w r28,0x4[sp]
ram:0005211e  st.w r29,0x0[sp]
ram:00052122  mov 0x0,r29
ram:00052124  mov r6,r27
ram:00052126  mov r7,r28
ram:00052128  jarl 0x000520fc,lp
ram:0005212c  cmp r0,r10
ram:0005212e  be 0x00052146
ram:00052130  ld.w 0x14[r27],r10
ram:00052134  ld.hu 0x0[r10],r17
ram:00052138  cmp r17,r28
ram:0005213a  blt 0x00052146
ram:0005213c  ld.hu 0x2[r10],r16
ram:00052140  cmp r16,r28
ram:00052142  bge 0x00052146
ram:00052144  mov 0x1,r29
ram:00052146  LAB_ram_00052146: zxb r29
ram:00052148  mov r29,r10
ram:0005214a  ld.w 0x0[sp],r29
ram:0005214e  ld.w 0xc[sp],lp
ram:00052152  ld.w 0x4[sp],r28
ram:00052156  ld.w 0x8[sp],r27
ram:0005215a  zxb r10
ram:0005215c  addi 0x10,sp,sp
ram:00052160  jmp [lp]
*/
