// FUN_ram_0002ec8c @ ram:0002ec8c  (122 bytes)

undefined1 * FUN_ram_0002ec8c(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  
  FUN_ram_000bd5f2(&DAT_ram_01046007,param_1);
  FUN_ram_0002f37a(&DAT_ram_01046007);
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000bd5b8(&DAT_ram_01046007,&DAT_ram_01045c5e + (short)uVar2 * 0x1c,10);
    if (iVar1 == 0) {
      return &DAT_ram_01045c4f + (short)uVar2 * 0x1c;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x22);
  return (undefined1 *)0x0;
}


/* ---- disassembly ----
ram:0002ec8c  add -0x8,sp
ram:0002ec8e  st.w lp,0x4[sp]
ram:0002ec92  st.w r29,0x0[sp]
ram:0002ec96  mov r6,r10
ram:0002ec98  mov r10,r7
ram:0002ec9a  mov 0x1046007,r6
ram:0002eca0  jarl 0x000bd5f2,lp
ram:0002eca4  mov 0x1046007,r6
ram:0002ecaa  jarl 0x0002f37a,lp
ram:0002ecae  mov 0x0,r29
ram:0002ecb0  LAB_ram_0002ecb0: mov r29,r17
ram:0002ecb2  sxh r17
ram:0002ecb4  mulhi 0x1c,r17,r16
ram:0002ecb8  mov 0x1045c4f,r14
ram:0002ecbe  mov r16,r15
ram:0002ecc0  add r14,r15
ram:0002ecc2  movea 0xf,r15,r7
ram:0002ecc6  mov 0x1046007,r6
ram:0002eccc  mov 0xa,r8
ram:0002ecce  jarl 0x000bd5b8,lp
ram:0002ecd2  mov r10,r11
ram:0002ecd4  cmp r0,r11
ram:0002ecd6  bne 0x0002ecea
ram:0002ecd8  mov r29,r13
ram:0002ecda  sxh r13
ram:0002ecdc  mulhi 0x1c,r13,r12
ram:0002ece0  mov 0x1045c4f,r11
ram:0002ece6  add r11,r12
ram:0002ece8  br 0x0002ecf8
ram:0002ecea  LAB_ram_0002ecea: add 0x1,r29
ram:0002ecec  zxh r29
ram:0002ecee  mov r29,r10
ram:0002ecf0  addi -0x22,r10,r0
ram:0002ecf4  bnc 0x0002ecb0
ram:0002ecf6  mov 0x0,r12
ram:0002ecf8  LAB_ram_0002ecf8: mov r12,r10
ram:0002ecfa  ld.w 0x4[sp],lp
ram:0002ecfe  ld.w 0x0[sp],r29
ram:0002ed02  add 0x8,sp
ram:0002ed04  jmp [lp]
*/
