// FUN_ram_0005e894 @ ram:0005e894  (118 bytes)

undefined4 FUN_ram_0005e894(undefined4 param_1,short param_2,char param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  short *psVar4;
  
  iVar1 = (int)param_3;
  if (-1 < param_2) {
    for (uVar2 = 0;
        (psVar4 = (short *)0x0, uVar2 < (byte)*PTR_DAT_ram_000faccf_ram_000f70f8 &&
        (psVar4 = (short *)(PTR_DAT_ram_000fc7ec_ram_000f70b0 + uVar2 * 0x5c), *psVar4 != param_2));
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
ram:0005e894  sxh r7
ram:0005e896  sxb r8
ram:0005e898  mov 0x0,r15
ram:0005e89a  cmp r0,r7
ram:0005e89c  blt 0x0005e8d6
ram:0005e89e  mov 0x0,r10
ram:0005e8a0  br 0x0005e8c2
ram:0005e8a2  LAB_ram_0005e8a2: mov r10,r11
ram:0005e8a4  movhi 0xf,r0,r14
ram:0005e8a8  ld.w 0x70b0[r14],r14
ram:0005e8ac  mul 0x5c,r11,r0
ram:0005e8b0  add r14,r11
ram:0005e8b2  ld.h 0x0[r11],r13
ram:0005e8b6  cmp r7,r13
ram:0005e8b8  bne 0x0005e8be
ram:0005e8ba  mov r11,r15
ram:0005e8bc  br 0x0005e8d2
ram:0005e8be  LAB_ram_0005e8be: add 0x1,r10
ram:0005e8c0  zxh r10
ram:0005e8c2  LAB_ram_0005e8c2: movhi 0xf,r0,r17
ram:0005e8c6  ld.w 0x70f8[r17],r17
ram:0005e8ca  ld.bu 0x0[r17],r17
ram:0005e8ce  cmp r17,r10
ram:0005e8d0  bc 0x0005e8a2
ram:0005e8d2  LAB_ram_0005e8d2: cmp r0,r15
ram:0005e8d4  bne 0x0005e8da
ram:0005e8d6  LAB_ram_0005e8d6: mov 0x0,r10
ram:0005e8d8  br 0x0005e908
ram:0005e8da  LAB_ram_0005e8da: mov r8,r10
ram:0005e8dc  cmp -0x1,r8
ram:0005e8de  bne 0x0005e8e2
ram:0005e8e0  mov 0x0,r10
ram:0005e8e2  LAB_ram_0005e8e2: mul 0x6,r10,r0
ram:0005e8e6  add r15,r10
ram:0005e8e8  ld.h 0x2[r10],r11
ram:0005e8ec  cmp -0x1,r8
ram:0005e8ee  st.h r11,0x0[r9]
ram:0005e8f2  mov r8,r11
ram:0005e8f4  bne 0x0005e8f8
ram:0005e8f6  mov 0x0,r11
ram:0005e8f8  LAB_ram_0005e8f8: mul 0x6,r11,r0
ram:0005e8fc  add r15,r11
ram:0005e8fe  ld.h 0x4[r11],r13
ram:0005e902  mov 0x1,r10
ram:0005e904  st.h r13,0x2[r9]
ram:0005e908  LAB_ram_0005e908: jmp [lp]
*/
