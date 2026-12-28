// FUN_ram_0005e85a @ ram:0005e85a  (118 bytes)

undefined4 FUN_ram_0005e85a(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  iVar1 = (int)param_3;
  if (-1 < param_2) {
    for (uVar2 = 0;
        (psVar4 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_000f9933_ram_000f5d5c &&
        (psVar4 = (short *)(PTR_DAT_ram_000fb450_ram_000f5d14 + uVar2 * 0x5c), *psVar4 != param_2));
        uVar2 = uVar2 + 1 & 0xffff) {
    }
    if (psVar4 != (short *)0x0) {
      iVar3 = iVar1;
      if (iVar1 == -1) {
        iVar3 = 0;
      }
      *param_4 = psVar4[iVar3 * 3 + 1];
      if (iVar1 == -1) {
        iVar1 = 0;
      }
      param_4[1] = psVar4[iVar1 * 3 + 2];
      return 1;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0005e85a  sxh r7
ram:0005e85c  sxb r8
ram:0005e85e  mov 0x0,r15
ram:0005e860  cmp r0,r7
ram:0005e862  blt 0x0005e89c
ram:0005e864  mov 0x0,r10
ram:0005e866  br 0x0005e888
ram:0005e868  LAB_ram_0005e868: mov r10,r11
ram:0005e86a  movhi 0xf,r0,r14
ram:0005e86e  ld.w 0x5d14[r14],r14
ram:0005e872  mul 0x5c,r11,r0
ram:0005e876  add r14,r11
ram:0005e878  ld.h 0x0[r11],r13
ram:0005e87c  cmp r7,r13
ram:0005e87e  bne 0x0005e884
ram:0005e880  mov r11,r15
ram:0005e882  br 0x0005e898
ram:0005e884  LAB_ram_0005e884: add 0x1,r10
ram:0005e886  zxh r10
ram:0005e888  LAB_ram_0005e888: movhi 0xf,r0,r17
ram:0005e88c  ld.w 0x5d5c[r17],r17
ram:0005e890  ld.bu 0x0[r17],r17
ram:0005e894  cmp r17,r10
ram:0005e896  bc 0x0005e868
ram:0005e898  LAB_ram_0005e898: cmp r0,r15
ram:0005e89a  bne 0x0005e8a0
ram:0005e89c  LAB_ram_0005e89c: mov 0x0,r10
ram:0005e89e  br 0x0005e8ce
ram:0005e8a0  LAB_ram_0005e8a0: mov r8,r10
ram:0005e8a2  cmp -0x1,r8
ram:0005e8a4  bne 0x0005e8a8
ram:0005e8a6  mov 0x0,r10
ram:0005e8a8  LAB_ram_0005e8a8: mul 0x6,r10,r0
ram:0005e8ac  add r15,r10
ram:0005e8ae  ld.h 0x2[r10],r11
ram:0005e8b2  cmp -0x1,r8
ram:0005e8b4  st.h r11,0x0[r9]
ram:0005e8b8  mov r8,r11
ram:0005e8ba  bne 0x0005e8be
ram:0005e8bc  mov 0x0,r11
ram:0005e8be  LAB_ram_0005e8be: mul 0x6,r11,r0
ram:0005e8c2  add r15,r11
ram:0005e8c4  ld.h 0x4[r11],r13
ram:0005e8c8  mov 0x1,r10
ram:0005e8ca  st.h r13,0x2[r9]
ram:0005e8ce  LAB_ram_0005e8ce: jmp [lp]
*/
