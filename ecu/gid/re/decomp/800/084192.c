// FUN_ram_00084192 @ ram:00084192  (164 bytes)

void FUN_ram_00084192(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (param_2 & 0xff) - 6 & 0xff;
  iVar2 = FUN_ram_000732d2();
  FUN_ram_00080028(iVar2 + 0x1c78,uVar3);
  uVar4 = 0;
  do {
    uVar1 = *(ushort *)(uVar4 * 0x110 + param_1 + 0xd2);
    if (uVar4 == uVar3) {
      FUN_ram_0008b3de(uVar3 * 0x110 + param_1 + 0xcc,uVar1 | 8);
    }
    else {
      FUN_ram_0008b3de(uVar4 * 0x110 + param_1 + 0xcc,uVar1 & 0xfff7);
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 3);
  return;
}


/* ---- disassembly ----
ram:00084192  add -0x10,sp
ram:00084194  st.w lp,0xc[sp]
ram:00084198  st.w r27,0x8[sp]
ram:0008419c  st.w r28,0x4[sp]
ram:000841a0  st.w r29,0x0[sp]
ram:000841a4  mov r6,r27
ram:000841a6  zxb r7
ram:000841a8  mov r7,r17
ram:000841aa  addi -0x6,r17,r16
ram:000841ae  mov r16,r15
ram:000841b0  zxb r15
ram:000841b2  mov r15,r28
ram:000841b4  jarl 0x000732d2,lp
ram:000841b8  movea 0x1c78,r10,r6
ram:000841bc  mov r28,r14
ram:000841be  mov r14,r7
ram:000841c0  jarl 0x00080028,lp
ram:000841c4  mov 0x0,r29
ram:000841c6  LAB_ram_000841c6: mulhi 0x110,r29,r13
ram:000841ca  movea 0xcc,r27,r11
ram:000841ce  mov r13,r12
ram:000841d0  add r11,r12
ram:000841d2  mov r12,r10
ram:000841d4  ld.hu 0x6[r10],r13
ram:000841d8  mov r29,r10
ram:000841da  mov r28,r17
ram:000841dc  cmp r17,r10
ram:000841de  be 0x000841fc
ram:000841e0  mulhi 0x110,r29,r16
ram:000841e4  movea 0xcc,r27,r14
ram:000841e8  mov r16,r15
ram:000841ea  add r14,r15
ram:000841ec  mov r15,r6
ram:000841ee  andi 0xfff7,r13,r13
ram:000841f2  zxh r13
ram:000841f4  mov r13,r7
ram:000841f6  jarl 0x0008b3de,lp
ram:000841fa  br 0x00084216
ram:000841fc  LAB_ram_000841fc: mulhi 0x110,r28,r12
ram:00084200  movea 0xcc,r27,r10
ram:00084204  mov r12,r11
ram:00084206  add r10,r11
ram:00084208  mov r11,r6
ram:0008420a  ori 0x8,r13,r13
ram:0008420e  mov r13,r17
ram:00084210  mov r17,r7
ram:00084212  jarl 0x0008b3de,lp
ram:00084216  LAB_ram_00084216: add 0x1,r29
ram:00084218  zxb r29
ram:0008421a  mov r29,r16
ram:0008421c  cmp 0x3,r16
ram:0008421e  bc 0x000841c6
ram:00084220  ld.w 0xc[sp],lp
ram:00084224  ld.w 0x0[sp],r29
ram:00084228  ld.w 0x4[sp],r28
ram:0008422c  ld.w 0x8[sp],r27
ram:00084230  addi 0x10,sp,sp
ram:00084234  jmp [lp]
*/
