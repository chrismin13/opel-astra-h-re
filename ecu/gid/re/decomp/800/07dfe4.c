// FUN_ram_0007dfe4 @ ram:0007dfe4  (118 bytes)

void FUN_ram_0007dfe4(undefined4 param_1,byte *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte bStack_11;
  
  uVar1 = FUN_ram_000732d2();
  iVar2 = FUN_ram_0007487e(uVar1);
  *param_3 = *(undefined1 *)(iVar2 + 0x68);
  *param_4 = *(undefined1 *)(iVar2 + 0x69);
  iVar2 = eeprom_read(0x15,&bStack_11,1);
  if (iVar2 == 2) {
    *param_2 = bStack_11 >> 5 & 1;
  }
  else {
    *param_2 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0007dfe4  addi -0x14,sp,sp
ram:0007dfe8  st.w lp,0x10[sp]
ram:0007dfec  st.w r27,0xc[sp]
ram:0007dff0  st.w r28,0x8[sp]
ram:0007dff4  st.w r29,0x4[sp]
ram:0007dff8  mov r7,r29
ram:0007dffa  mov r8,r28
ram:0007dffc  mov r9,r27
ram:0007dffe  jarl 0x000732d2,lp
ram:0007e002  mov r10,r6
ram:0007e004  jarl 0x0007487e,lp
ram:0007e008  ld.bu 0x68[r10],r17
ram:0007e00c  st.b r17,0x0[r28]
ram:0007e010  ld.bu 0x69[r10],r16
ram:0007e014  st.b r16,0x0[r27]
ram:0007e018  movea 0x15,r0,r6
ram:0007e01c  movea 0x3,sp,r7
ram:0007e020  mov 0x1,r8
ram:0007e022  jarl 0x0006aa30,lp
ram:0007e026  cmp 0x2,r10
ram:0007e028  bne 0x0007e040
ram:0007e02a  ld.bu 0x3[sp],r15
ram:0007e02e  mov r15,r14
ram:0007e030  shr 0x5,r14
ram:0007e032  andi 0x1,r14,r13
ram:0007e036  mov r13,r12
ram:0007e038  zxb r12
ram:0007e03a  st.b r12,0x0[r29]
ram:0007e03e  br 0x0007e044
ram:0007e040  LAB_ram_0007e040: st.b r0,0x0[r29]
ram:0007e044  LAB_ram_0007e044: ld.w 0x10[sp],lp
ram:0007e048  ld.w 0x4[sp],r29
ram:0007e04c  ld.w 0x8[sp],r28
ram:0007e050  ld.w 0xc[sp],r27
ram:0007e054  addi 0x14,sp,sp
ram:0007e058  jmp [lp]
*/
