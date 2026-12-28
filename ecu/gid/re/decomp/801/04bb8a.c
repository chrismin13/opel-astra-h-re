// FUN_ram_0004bb8a @ ram:0004bb8a  (140 bytes)

void FUN_ram_0004bb8a(uint param_1,undefined1 param_2,ushort param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xffff;
  if ((byte)(&DAT_ram_01008f34)[param_1] < param_3) {
    (&DAT_ram_01008f34)[param_1] = (char)param_3;
  }
  bVar1 = (&DAT_ram_01008f40)[param_1];
  uVar3 = FUN_ram_0004b8a4(param_2);
  if (bVar1 < uVar3) {
    uVar2 = FUN_ram_0004b8a4(param_2);
    (&DAT_ram_01008f40)[param_1] = uVar2;
  }
  if (DAT_ram_01008f31 <= param_1) {
    DAT_ram_01008f31 = (char)param_1 + 1;
  }
  return;
}


/* ---- disassembly ----
ram:0004bb8a  addi -0x14,sp,sp
ram:0004bb8e  st.w lp,0x10[sp]
ram:0004bb92  st.w r27,0x8[sp]
ram:0004bb96  mov r7,r27
ram:0004bb98  st.w r26,0xc[sp]
ram:0004bb9c  st.w r28,0x4[sp]
ram:0004bba0  st.w r29,0x0[sp]
ram:0004bba4  mov r6,r29
ram:0004bba6  zxh r29
ram:0004bba8  mov r29,r10
ram:0004bbaa  movhi 0x101,r10,r10
ram:0004bbae  ld.bu -0x70cc[r10],r16
ram:0004bbb2  zxh r8
ram:0004bbb4  movea -0x70cc,r10,r10
ram:0004bbb8  zxb r27
ram:0004bbba  cmp r8,r16
ram:0004bbbc  bnc 0x0004bbc2
ram:0004bbbe  st.b r8,0x0[r10]
ram:0004bbc2  LAB_ram_0004bbc2: mov r29,r28
ram:0004bbc4  movhi 0x101,r28,r28
ram:0004bbc8  ld.bu -0x70c0[r28],r26
ram:0004bbcc  movea -0x70c0,r28,r28
ram:0004bbd0  mov r27,r6
ram:0004bbd2  jarl 0x0004b8a4,lp
ram:0004bbd6  cmp r10,r26
ram:0004bbd8  bnc 0x0004bbe4
ram:0004bbda  mov r27,r6
ram:0004bbdc  jarl 0x0004b8a4,lp
ram:0004bbe0  st.b r10,0x0[r28]
ram:0004bbe4  LAB_ram_0004bbe4: movhi 0x101,r0,r17
ram:0004bbe8  ld.bu -0x70cf[r17],r17
ram:0004bbec  cmp r29,r17
ram:0004bbee  bh 0x0004bbfc
ram:0004bbf0  addi 0x1,r29,r15
ram:0004bbf4  movhi 0x101,r0,r1
ram:0004bbf8  st.b r15,-0x70cf[r1]
ram:0004bbfc  LAB_ram_0004bbfc: ld.w 0xc[sp],r26
ram:0004bc00  ld.w 0x8[sp],r27
ram:0004bc04  ld.w 0x4[sp],r28
ram:0004bc08  ld.w 0x0[sp],r29
ram:0004bc0c  ld.w 0x10[sp],lp
ram:0004bc10  addi 0x14,sp,sp
ram:0004bc14  jmp [lp]
*/
