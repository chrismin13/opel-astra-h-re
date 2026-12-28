// FUN_ram_0007c1d4 @ ram:0007c1d4  (244 bytes)

void FUN_ram_0007c1d4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char cStack_a;
  byte bStack_9;
  
  if ((param_3 != 0) && (param_2 == 0xc)) {
    *(char *)(param_3 + 2) = (char)*(undefined2 *)(param_1 + 10);
    *(char *)(param_3 + 3) = (char)((ushort)*(undefined2 *)(param_1 + 10) >> 8);
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & 0xf3;
    cStack_a = '\0';
    FUN_ram_00028ca0(&bStack_9,&cStack_a);
    if ((cStack_a == '\0') || (((bStack_9 & 0x10) != 0 || ((bStack_9 & 2) != 0)))) {
      bVar1 = 0;
    }
    else {
      bVar1 = 4;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    iVar2 = (int)*(char *)(DAT_ram_010347a8 + 0xd);
    if (((iVar2 << 0x1b < 0) || (iVar2 << 0x1e < 0)) || (iVar2 << 0x1d < 0)) {
      bVar1 = 0;
    }
    else {
      bVar1 = 8;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
  }
  return;
}


/* ---- disassembly ----
ram:0007c1d4  add -0xc,sp
ram:0007c1d6  st.w lp,0x8[sp]
ram:0007c1da  st.w r29,0x4[sp]
ram:0007c1de  mov r6,r10
ram:0007c1e0  mov r8,r29
ram:0007c1e2  cmp r0,r29
ram:0007c1e4  be 0x0007c2bc
ram:0007c1e6  mov r7,r11
ram:0007c1e8  cmp 0xc,r11
ram:0007c1ea  bne 0x0007c2bc
ram:0007c1ec  addi 0x2,r29,r17
ram:0007c1f0  ld.hu 0xa[r10],r16
ram:0007c1f4  andi 0xff,r16,r15
ram:0007c1f8  mov r15,r14
ram:0007c1fa  zxb r14
ram:0007c1fc  st.b r14,0x0[r17]
ram:0007c200  addi 0x3,r29,r13
ram:0007c204  ld.hu 0xa[r10],r12
ram:0007c208  mov r12,r11
ram:0007c20a  sar 0x8,r11
ram:0007c20c  andi 0xff,r11,r10
ram:0007c210  mov r10,r17
ram:0007c212  zxb r17
ram:0007c214  st.b r17,0x0[r13]
ram:0007c218  addi 0x6,r29,r16
ram:0007c21c  ld.bu 0x0[r16],r15
ram:0007c220  andi 0xf3,r15,r15
ram:0007c224  st.b r15,0x0[r16]
ram:0007c228  st.b r0,0x2[sp]
ram:0007c22c  mov 0x0,r10
ram:0007c22e  movea 0x3,sp,r6
ram:0007c232  movea 0x2,sp,r7
ram:0007c236  jarl 0x00028ca0,lp
ram:0007c23a  ld.bu 0x2[sp],r14
ram:0007c23e  cmp r0,r14
ram:0007c240  be 0x0007c246
ram:0007c242  mov 0x1,r10
ram:0007c244  br 0x0007c248
ram:0007c246  LAB_ram_0007c246: mov 0x0,r10
ram:0007c248  LAB_ram_0007c248: mov r10,r13
ram:0007c24a  cmp r0,r13
ram:0007c24c  be 0x0007c266
ram:0007c24e  movea 0x1,sp,r19
ram:0007c252  tst1 0x4,0x2[r19]
ram:0007c256  bne 0x0007c266
ram:0007c258  movea 0x1,sp,r19
ram:0007c25c  tst1 0x1,0x2[r19]
ram:0007c260  bne 0x0007c266
ram:0007c262  mov 0x4,r10
ram:0007c264  br 0x0007c268
ram:0007c266  LAB_ram_0007c266: mov 0x0,r10
ram:0007c268  LAB_ram_0007c268: mov r10,r12
ram:0007c26a  mov r12,r11
ram:0007c26c  addi 0x6,r29,r10
ram:0007c270  ld.bu 0x0[r10],r17
ram:0007c274  or r11,r17
ram:0007c276  st.b r17,0x0[r10]
ram:0007c27a  movhi 0x103,r0,r16
ram:0007c27e  ld.w 0x47a8[r16],r16
ram:0007c282  ld.b 0xd[r16],r10
ram:0007c286  mov r10,r15
ram:0007c288  shl 0x1b,r15
ram:0007c28a  shr 0x1f,r15
ram:0007c28c  cmp r0,r15
ram:0007c28e  bne 0x0007c2a8
ram:0007c290  mov r10,r14
ram:0007c292  shl 0x1e,r14
ram:0007c294  shr 0x1f,r14
ram:0007c296  cmp r0,r14
ram:0007c298  bne 0x0007c2a8
ram:0007c29a  mov r10,r13
ram:0007c29c  shl 0x1d,r13
ram:0007c29e  shr 0x1f,r13
ram:0007c2a0  cmp r0,r13
ram:0007c2a2  bne 0x0007c2a8
ram:0007c2a4  mov 0x8,r10
ram:0007c2a6  br 0x0007c2aa
ram:0007c2a8  LAB_ram_0007c2a8: mov 0x0,r10
ram:0007c2aa  LAB_ram_0007c2aa: mov r10,r12
ram:0007c2ac  mov r12,r11
ram:0007c2ae  addi 0x6,r29,r10
ram:0007c2b2  ld.bu 0x0[r10],r17
ram:0007c2b6  or r11,r17
ram:0007c2b8  st.b r17,0x0[r10]
ram:0007c2bc  LAB_ram_0007c2bc: ld.w 0x8[sp],lp
ram:0007c2c0  ld.w 0x4[sp],r29
ram:0007c2c4  add 0xc,sp
ram:0007c2c6  jmp [lp]
*/
