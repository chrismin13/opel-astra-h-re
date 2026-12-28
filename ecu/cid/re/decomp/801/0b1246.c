// gl_line_offset @ ram:000b1246  (200 bytes)

/* Half pen width across the line direction */

void gl_line_offset(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = GUI_ATan2();
  uVar2 = GUI_Cos(iVar1 + 0x400);
  sVar3 = (short)param_3;
  iVar4 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  uVar2 = GUI_Sin(iVar1 + 0x400);
  iVar1 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  if (iVar4 < 0) {
    iVar4 = -(0x200 - iVar4 >> 10);
  }
  else {
    iVar4 = iVar4 + 0x200 >> 10;
  }
  if (iVar1 < 0) {
    iVar1 = -(0x200 - iVar1 >> 10);
  }
  else {
    iVar1 = iVar1 + 0x200 >> 10;
  }
  *param_4 = iVar4;
  *param_5 = iVar1;
  return;
}


/* ---- disassembly ----
ram:000b1246  addi -0x18,sp,sp
ram:000b124a  st.w lp,0x14[sp]
ram:000b124e  st.w r27,0x8[sp]
ram:000b1252  st.w r29,0x0[sp]
ram:000b1256  st.w r28,0x4[sp]
ram:000b125a  mov r8,r28
ram:000b125c  st.w r26,0xc[sp]
ram:000b1260  mov r9,r26
ram:000b1262  st.w r25,0x10[sp]
ram:000b1266  ld.w 0x18[sp],r25
ram:000b126a  jarl 0x000b113c,lp
ram:000b126e  addi 0x400,r10,r27
ram:000b1272  mov r27,r6
ram:000b1274  jarl 0x000b123e,lp
ram:000b1278  mov r28,r29
ram:000b127a  mulh r10,r29
ram:000b127c  mov r28,r11
ram:000b127e  shr 0xf,r11
ram:000b1280  add 0x1,r11
ram:000b1282  shr 0x1,r11
ram:000b1284  mulh r10,r11
ram:000b1286  shr 0xf,r10
ram:000b1288  add 0x1,r10
ram:000b128a  shr 0x1,r10
ram:000b128c  mulh r28,r10
ram:000b128e  shl 0x10,r11
ram:000b1290  add r11,r29
ram:000b1292  shl 0x10,r10
ram:000b1294  add r10,r29
ram:000b1296  mov r27,r6
ram:000b1298  jarl 0x000b11b8,lp
ram:000b129c  mov r28,r12
ram:000b129e  mulh r10,r12
ram:000b12a0  mov r28,r11
ram:000b12a2  shr 0xf,r11
ram:000b12a4  add 0x1,r11
ram:000b12a6  shr 0x1,r11
ram:000b12a8  mulh r10,r11
ram:000b12aa  shr 0xf,r10
ram:000b12ac  add 0x1,r10
ram:000b12ae  shr 0x1,r10
ram:000b12b0  mulh r28,r10
ram:000b12b2  shl 0x10,r11
ram:000b12b4  add r11,r12
ram:000b12b6  shl 0x10,r10
ram:000b12b8  add r10,r12
ram:000b12ba  cmp r0,r29
ram:000b12bc  bge 0x000b12ca
ram:000b12be  movea 0x200,r0,r10
ram:000b12c2  sub r29,r10
ram:000b12c4  sar 0xa,r10
ram:000b12c6  subr r0,r10
ram:000b12c8  br 0x000b12d0
ram:000b12ca  LAB_ram_000b12ca: addi 0x200,r29,r10
ram:000b12ce  sar 0xa,r10
ram:000b12d0  LAB_ram_000b12d0: mov r10,r29
ram:000b12d2  cmp r0,r12
ram:000b12d4  bge 0x000b12e2
ram:000b12d6  movea 0x200,r0,r10
ram:000b12da  sub r12,r10
ram:000b12dc  sar 0xa,r10
ram:000b12de  subr r0,r10
ram:000b12e0  br 0x000b12e8
ram:000b12e2  LAB_ram_000b12e2: addi 0x200,r12,r10
ram:000b12e6  sar 0xa,r10
ram:000b12e8  LAB_ram_000b12e8: st.w r29,0x0[r26]
ram:000b12ec  st.w r10,0x0[r25]
ram:000b12f0  ld.w 0x10[sp],r25
ram:000b12f4  ld.w 0xc[sp],r26
ram:000b12f8  ld.w 0x8[sp],r27
ram:000b12fc  ld.w 0x4[sp],r28
ram:000b1300  ld.w 0x0[sp],r29
ram:000b1304  ld.w 0x14[sp],lp
ram:000b1308  addi 0x18,sp,sp
ram:000b130c  jmp [lp]
*/
