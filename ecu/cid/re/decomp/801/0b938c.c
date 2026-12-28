// heap_grow @ ram:000b938c  (256 bytes)

/* More memory from sbrk, 2 kB steps */

int heap_grow(uint param_1,int param_2)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(unaff_gp + 0x4c6e8) == 0) {
    *(undefined4 *)(unaff_gp + 0x4c6e8) = 0x800;
  }
  uVar4 = ~(*(int *)(unaff_gp + 0x4c6e8) - 1U) & *(int *)(unaff_gp + 0x4c6e8) + param_1 + 7;
  if ((-1 < (int)uVar4) && (param_1 <= uVar4)) {
    uVar2 = sbrk(uVar4);
    if (uVar2 != 0xffffffff) {
LAB_ram_000b9408:
      iVar1 = 0;
      if ((uVar2 & 7) != 0) {
        iVar1 = 8 - (uVar2 & 7);
      }
      if (*(uint *)(unaff_gp + 0x4c6e4) == uVar2) {
        *(uint *)(unaff_gp + 0x4c6e4) = uVar4 + uVar2;
        iVar3 = iVar1 + uVar2;
      }
      else {
        if ((*(uint *)(unaff_gp + 0x4c6e0) == 0) || (uVar2 < *(uint *)(unaff_gp + 0x4c6e0))) {
          *(uint *)(unaff_gp + 0x4c6e0) = uVar2;
        }
        if ((*(uint *)(unaff_gp + 0x4c6e4) == 0) || (*(uint *)(unaff_gp + 0x4c6e4) < uVar4 + uVar2))
        {
          *(uint *)(unaff_gp + 0x4c6e4) = uVar4 + uVar2;
        }
        iVar3 = iVar1 + uVar2 + 8;
        uVar4 = uVar4 - (iVar1 + 8);
      }
      *(uint *)(iVar3 + -4) = uVar4 + 7 & 0xfffffff8;
      heap_free(iVar3);
      return iVar3;
    }
    if (param_2 != 0) {
      uVar4 = param_1 + 8 & 0xfffffff8;
      uVar2 = sbrk(uVar4);
      if (uVar2 != 0xffffffff) goto LAB_ram_000b9408;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000b938c  addi -0x18,sp,sp
ram:000b9390  st.w lp,0x14[sp]
ram:000b9394  st.w r28,0x10[sp]
ram:000b9398  st.w r25,0xc[sp]
ram:000b939c  st.w r26,0x8[sp]
ram:000b93a0  st.w r29,0x0[sp]
ram:000b93a4  st.w r27,0x4[sp]
ram:000b93a8  movhi 0x5,gp,r27
ram:000b93ac  movea -0x393c,r27,r27
ram:000b93b0  ld.w 0x24[r27],r12
ram:000b93b4  mov r6,r29
ram:000b93b6  mov r7,r25
ram:000b93b8  addi 0x10,sp,r28
ram:000b93bc  cmp r0,r12
ram:000b93be  bne 0x000b93c8
ram:000b93c0  movea 0x800,r0,r6
ram:000b93c4  st.w r6,0x24[r27]
ram:000b93c8  LAB_ram_000b93c8: ld.w 0x24[r27],r6
ram:000b93cc  mov r29,r26
ram:000b93ce  mov r6,r11
ram:000b93d0  add r29,r11
ram:000b93d2  add 0x7,r11
ram:000b93d4  add -0x1,r6
ram:000b93d6  not r6,r29
ram:000b93d8  and r11,r29
ram:000b93da  bn 0x000b9404
ram:000b93dc  cmp r26,r29
ram:000b93de  bc 0x000b9404
ram:000b93e0  mov r29,r6
ram:000b93e2  jarl 0x000bb1ea,lp
ram:000b93e6  mov r10,r7
ram:000b93e8  cmp -0x1,r7
ram:000b93ea  bne 0x000b9408
ram:000b93ec  cmp r0,r25
ram:000b93ee  be 0x000b9404
ram:000b93f0  addi 0x8,r26,r29
ram:000b93f4  mov -0x8,r12
ram:000b93f6  and r12,r29
ram:000b93f8  mov r29,r6
ram:000b93fa  jarl 0x000bb1ea,lp
ram:000b93fe  mov r10,r7
ram:000b9400  cmp -0x1,r7
ram:000b9402  bne 0x000b9408
ram:000b9404  LAB_ram_000b9404: mov 0x0,r10
ram:000b9406  br 0x000b946e
ram:000b9408  LAB_ram_000b9408: andi 0x7,r7,r9
ram:000b940c  be 0x000b9412
ram:000b940e  mov 0x8,r6
ram:000b9410  subr r6,r9
ram:000b9412  LAB_ram_000b9412: ld.w 0x20[r27],r10
ram:000b9416  cmp r7,r10
ram:000b9418  bne 0x000b9428
ram:000b941a  mov r29,r6
ram:000b941c  add r7,r6
ram:000b941e  st.w r6,0x20[r27]
ram:000b9422  mov r9,r27
ram:000b9424  add r7,r27
ram:000b9426  br 0x000b945c
ram:000b9428  LAB_ram_000b9428: ld.w 0x1c[r27],r6
ram:000b942c  cmp r0,r6
ram:000b942e  be 0x000b9434
ram:000b9430  cmp r6,r7
ram:000b9432  bnc 0x000b9438
ram:000b9434  LAB_ram_000b9434: st.w r7,0x1c[r27]
ram:000b9438  LAB_ram_000b9438: ld.w 0x20[r27],r6
ram:000b943c  cmp r0,r6
ram:000b943e  be 0x000b9448
ram:000b9440  mov r29,r8
ram:000b9442  add r7,r8
ram:000b9444  cmp r8,r6
ram:000b9446  bnc 0x000b9450
ram:000b9448  LAB_ram_000b9448: mov r29,r6
ram:000b944a  add r7,r6
ram:000b944c  st.w r6,0x20[r27]
ram:000b9450  LAB_ram_000b9450: mov r9,r6
ram:000b9452  add r7,r6
ram:000b9454  addi 0x8,r6,r27
ram:000b9458  add 0x8,r9
ram:000b945a  sub r9,r29
ram:000b945c  LAB_ram_000b945c: add 0x7,r29
ram:000b945e  mov -0x8,r10
ram:000b9460  and r10,r29
ram:000b9462  st.w r29,-0x4[r27]
ram:000b9466  mov r27,r6
ram:000b9468  jarl 0x000b9286,lp
ram:000b946c  mov r27,r10
ram:000b946e  LAB_ram_000b946e: ld.w 0xc[sp],r25
ram:000b9472  ld.w 0x8[sp],r26
ram:000b9476  ld.w 0x4[sp],r27
ram:000b947a  ld.w 0x0[sp],r29
ram:000b947e  ld.w 0x14[sp],lp
ram:000b9482  ld.w 0x10[sp],r28
ram:000b9486  addi 0x18,sp,sp
ram:000b948a  jmp [lp]
*/
