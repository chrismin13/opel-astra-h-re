// Txt_NoteLineHeight @ ram:00049720  (140 bytes)

void Txt_NoteLineHeight(uint param_1,undefined1 param_2,ushort param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  if ((byte)(&DAT_ram_01089708)[param_1] < param_3) {
    (&DAT_ram_01089708)[param_1] = (char)param_3;
  }
  bVar1 = (&DAT_ram_01089714)[param_1];
  uVar3 = Txt_SizeIndex(param_2);
  if (bVar1 < uVar3) {
    uVar2 = Txt_SizeIndex(param_2);
    (&DAT_ram_01089714)[param_1] = uVar2;
  }
  if (DAT_ram_01089705 <= param_1) {
    DAT_ram_01089705 = (char)param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:00049720  addi -0x14,sp,sp
ram:00049724  st.w lp,0x10[sp]
ram:00049728  st.w r27,0x8[sp]
ram:0004972c  mov r7,r27
ram:0004972e  st.w r26,0xc[sp]
ram:00049732  st.w r28,0x4[sp]
ram:00049736  st.w r29,0x0[sp]
ram:0004973a  mov r6,r29
ram:0004973c  zxh r29
ram:0004973e  mov r29,r10
ram:00049740  movhi 0x109,r10,r10
ram:00049744  ld.bu -0x68f8[r10],r16
ram:00049748  zxh r8
ram:0004974a  movea -0x68f8,r10,r10
ram:0004974e  zxb r27
ram:00049750  cmp r8,r16
ram:00049752  bnc 0x00049758
ram:00049754  st.b r8,0x0[r10]
ram:00049758  LAB_ram_00049758: mov r29,r28
ram:0004975a  movhi 0x109,r28,r28
ram:0004975e  ld.bu -0x68ec[r28],r26
ram:00049762  movea -0x68ec,r28,r28
ram:00049766  mov r27,r6
ram:00049768  jarl 0x0004943a,lp
ram:0004976c  cmp r10,r26
ram:0004976e  bnc 0x0004977a
ram:00049770  mov r27,r6
ram:00049772  jarl 0x0004943a,lp
ram:00049776  st.b r10,0x0[r28]
ram:0004977a  LAB_ram_0004977a: movhi 0x109,r0,r17
ram:0004977e  ld.bu -0x68fb[r17],r17
ram:00049782  cmp r29,r17
ram:00049784  bh 0x00049792
ram:00049786  addi 0x1,r29,r15
ram:0004978a  movhi 0x109,r0,r1
ram:0004978e  st.b r15,-0x68fb[r1]
ram:00049792  LAB_ram_00049792: ld.w 0xc[sp],r26
ram:00049796  ld.w 0x8[sp],r27
ram:0004979a  ld.w 0x4[sp],r28
ram:0004979e  ld.w 0x0[sp],r29
ram:000497a2  ld.w 0x10[sp],lp
ram:000497a6  addi 0x14,sp,sp
ram:000497aa  jmp [lp]
*/
