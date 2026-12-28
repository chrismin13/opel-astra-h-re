// FUN_ram_000bde24 @ ram:000bde24  (94 bytes)

void FUN_ram_000bde24(undefined4 param_1)

{
  int unaff_gp;
  int iVar1;
  int iVar2;
  int unaff_r29;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x10)))();
  FUN_ram_000bfa90();
  if (*(int *)(unaff_gp + 0x3cc88) == 0) {
    *(int *)(unaff_gp + 0x3cc88) = unaff_r29 + -0x5a;
    FUN_ram_000bfdf4((int *)(unaff_gp + 0x3cc88));
  }
  iVar2 = 0;
  do {
    iVar1 = iVar2 * 4 + unaff_gp + 0x40000;
    if (*(int *)(iVar1 + -0x3408) == 0) {
      *(undefined4 *)(iVar1 + -0x3408) = param_1;
      FUN_ram_000bfa8e();
      goto LAB_ram_000bde80;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  FUN_ram_000bfa8e();
LAB_ram_000bde80:
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x3c)))();
  FUN_ram_000bfa9c(6);
  return;
}


/* ---- disassembly ----
ram:000bde24  callt 0x8
ram:000bde26  mov r6,r27
ram:000bde28  movhi 0x4,gp,r28
ram:000bde2c  jarl 0x000bfa90,lp
ram:000bde30  ld.w -0x3378[r28],r12
ram:000bde34  movea -0x3378,r28,r28
ram:000bde38  cmp r0,r12
ram:000bde3a  bne 0x000bde4e
ram:000bde3c  movhi 0x0,r29,r11
ram:000bde40  movea -0x5a,r11,r11
ram:000bde44  st.w r11,0x0[r28]
ram:000bde48  mov r28,r6
ram:000bde4a  jarl 0x000bfdf4,lp
ram:000bde4e  LAB_ram_000bde4e: mov 0x0,r9
ram:000bde50  LAB_ram_000bde50: mov r9,r6
ram:000bde52  shl 0x2,r6
ram:000bde54  movhi 0x4,gp,r8
ram:000bde58  add r8,r6
ram:000bde5a  ld.w -0x3408[r6],r7
ram:000bde5e  movea -0x3408,r6,r6
ram:000bde62  cmp r0,r7
ram:000bde64  bne 0x000bde72
ram:000bde66  st.w r27,0x0[r6]
ram:000bde6a  jarl 0x000bfa8e,lp
ram:000bde6e  mov 0x0,r10
ram:000bde70  br 0x000bde80
ram:000bde72  LAB_ram_000bde72: add 0x1,r9
ram:000bde74  addi -0x24,r9,r0
ram:000bde78  blt 0x000bde50
ram:000bde7a  jarl 0x000bfa8e,lp
ram:000bde7e  mov -0x1,r10
ram:000bde80  LAB_ram_000bde80: callt 0x1e
*/
