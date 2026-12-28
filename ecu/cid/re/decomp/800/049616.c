// Txt_NoteLineHeight @ ram:00049616  (140 bytes)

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
ram:00049616  addi -0x14,sp,sp
ram:0004961a  st.w lp,0x10[sp]
ram:0004961e  st.w r27,0x8[sp]
ram:00049622  mov r7,r27
ram:00049624  st.w r26,0xc[sp]
ram:00049628  st.w r28,0x4[sp]
ram:0004962c  st.w r29,0x0[sp]
ram:00049630  mov r6,r29
ram:00049632  zxh r29
ram:00049634  mov r29,r10
ram:00049636  movhi 0x109,r10,r10
ram:0004963a  ld.bu -0x68f8[r10],r16
ram:0004963e  zxh r8
ram:00049640  movea -0x68f8,r10,r10
ram:00049644  zxb r27
ram:00049646  cmp r8,r16
ram:00049648  bnc 0x0004964e
ram:0004964a  st.b r8,0x0[r10]
ram:0004964e  LAB_ram_0004964e: mov r29,r28
ram:00049650  movhi 0x109,r28,r28
ram:00049654  ld.bu -0x68ec[r28],r26
ram:00049658  movea -0x68ec,r28,r28
ram:0004965c  mov r27,r6
ram:0004965e  jarl 0x00049330,lp
ram:00049662  cmp r10,r26
ram:00049664  bnc 0x00049670
ram:00049666  mov r27,r6
ram:00049668  jarl 0x00049330,lp
ram:0004966c  st.b r10,0x0[r28]
ram:00049670  LAB_ram_00049670: movhi 0x109,r0,r17
ram:00049674  ld.bu -0x68fb[r17],r17
ram:00049678  cmp r29,r17
ram:0004967a  bh 0x00049688
ram:0004967c  addi 0x1,r29,r15
ram:00049680  movhi 0x109,r0,r1
ram:00049684  st.b r15,-0x68fb[r1]
ram:00049688  LAB_ram_00049688: ld.w 0xc[sp],r26
ram:0004968c  ld.w 0x8[sp],r27
ram:00049690  ld.w 0x4[sp],r28
ram:00049694  ld.w 0x0[sp],r29
ram:00049698  ld.w 0x10[sp],lp
ram:0004969c  addi 0x14,sp,sp
ram:000496a0  jmp [lp]
*/
