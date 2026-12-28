// CTypewriter_OnKeyCode @ ram:00064088  (140 bytes)

undefined4 CTypewriter_OnKeyCode(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 < 4) {
    if ((param_2 != 0) && (param_2 < 3)) goto LAB_ram_000640be;
LAB_ram_000640d0:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      CTypewriter_ScrollRight(param_1);
    }
  }
  else {
    if (4 < param_2) {
      if (param_2 != 5) {
        if (param_2 != 6) {
          return 0;
        }
        uVar1 = 0x81;
        goto LAB_ram_000640f4;
      }
      goto LAB_ram_000640d0;
    }
LAB_ram_000640be:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      CTypewriter_ScrollLeft(param_1);
    }
  }
  uVar2 = 1;
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar1 = 0xa1;
LAB_ram_000640f4:
  CTypewriter_SendDisplayResponse(param_1,uVar1);
  return uVar2;
}


/* ---- disassembly ----
ram:00064088  add -0x10,sp
ram:0006408a  st.w lp,0xc[sp]
ram:0006408e  st.w r27,0x8[sp]
ram:00064092  st.w r28,0x4[sp]
ram:00064096  st.w r29,0x0[sp]
ram:0006409a  mov r6,r29
ram:0006409c  zxb r7
ram:0006409e  mov r8,r28
ram:000640a0  sxb r28
ram:000640a2  mov 0x0,r27
ram:000640a4  cmp 0x4,r7
ram:000640a6  bnc 0x000640b2
ram:000640a8  cmp r0,r7
ram:000640aa  be 0x000640d0
ram:000640ac  cmp 0x2,r7
ram:000640ae  bh 0x000640d0
ram:000640b0  br 0x000640be
ram:000640b2  LAB_ram_000640b2: cmp 0x5,r7
ram:000640b4  bc 0x000640be
ram:000640b6  be 0x000640d0
ram:000640b8  cmp 0x6,r7
ram:000640ba  be 0x000640f0
ram:000640bc  br 0x000640fa
ram:000640be  LAB_ram_000640be: mov 0x0,r27
ram:000640c0  br 0x000640ca
ram:000640c2  LAB_ram_000640c2: mov r29,r6
ram:000640c4  jarl 0x00063b12,lp
ram:000640c8  add 0x1,r27
ram:000640ca  LAB_ram_000640ca: cmp r28,r27
ram:000640cc  blt 0x000640c2
ram:000640ce  br 0x000640e0
ram:000640d0  LAB_ram_000640d0: mov 0x0,r27
ram:000640d2  br 0x000640dc
ram:000640d4  LAB_ram_000640d4: mov r29,r6
ram:000640d6  jarl 0x00063b98,lp
ram:000640da  add 0x1,r27
ram:000640dc  LAB_ram_000640dc: cmp r28,r27
ram:000640de  blt 0x000640d4
ram:000640e0  LAB_ram_000640e0: ld.bu 0x68[r29],r15
ram:000640e4  mov 0x1,r27
ram:000640e6  cmp r0,r15
ram:000640e8  be 0x000640fa
ram:000640ea  movea 0xa1,r0,r7
ram:000640ee  br 0x000640f4
ram:000640f0  LAB_ram_000640f0: movea 0x81,r0,r7
ram:000640f4  LAB_ram_000640f4: mov r29,r6
ram:000640f6  jarl 0x00062d88,lp
ram:000640fa  LAB_ram_000640fa: ld.w 0x4[sp],r28
ram:000640fe  ld.w 0x0[sp],r29
ram:00064102  ld.w 0xc[sp],lp
ram:00064106  mov r27,r10
ram:00064108  ld.w 0x8[sp],r27
ram:0006410c  zxb r10
ram:0006410e  addi 0x10,sp,sp
ram:00064112  jmp [lp]
*/
