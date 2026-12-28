// FUN_ram_000741fe @ ram:000741fe  (192 bytes)

void FUN_ram_000741fe(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00091972(param_1,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x52) == '\0') {
      FUN_ram_0008e788(param_2[2],0x100);
      FUN_ram_0008fef4(param_2,0);
    }
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if (((*(char *)(param_1 + 0x52) == '\0') && (param_2 == (int *)(param_1 + 0x1e38))) &&
       (iVar1 = FUN_ram_0008eb7e(param_2[2]), iVar1 == 0)) {
      FUN_ram_0007b1ca(*(undefined4 *)(param_1 + 0x1e40));
    }
    iVar1 = FUN_ram_0009079e(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ea64(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0x10a0) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000741fe  add -0xc,sp
ram:00074200  st.w lp,0x8[sp]
ram:00074204  st.w r28,0x4[sp]
ram:00074208  st.w r29,0x0[sp]
ram:0007420c  mov r6,r28
ram:0007420e  mov r7,r29
ram:00074210  mov r28,r6
ram:00074212  mov 0x0,r7
ram:00074214  jarl 0x00091972,lp
ram:00074218  cmp r0,r10
ram:0007421a  be 0x00074292
ram:0007421c  cmp r0,r29
ram:0007421e  be 0x000742ae
ram:00074220  ld.w 0x0[r29],r10
ram:00074224  addi 0x18,r10,r10
ram:00074228  ld.h 0x0[r10],r16
ram:0007422c  mov r16,r17
ram:0007422e  add r29,r17
ram:00074230  mov r17,r6
ram:00074232  ld.w 0x4[r10],r15
ram:00074236  mov 0x7423e,lp
ram:0007423c  jmp [r15]
ram:0007423e  ld.bu 0x52[r28],r14
ram:00074242  cmp r0,r14
ram:00074244  bne 0x00074262
ram:00074246  movea 0x1e38,r28,r13
ram:0007424a  cmp r13,r29
ram:0007424c  bne 0x00074262
ram:0007424e  ld.w 0x8[r29],r6
ram:00074252  jarl 0x0008eb7e,lp
ram:00074256  cmp r0,r10
ram:00074258  bne 0x00074262
ram:0007425a  ld.w 0x1e40[r28],r6
ram:0007425e  jarl 0x0007b1ca,lp
ram:00074262  LAB_ram_00074262: mov r28,r6
ram:00074264  mov r29,r7
ram:00074266  mov 0x0,r8
ram:00074268  jarl 0x0009079e,lp
ram:0007426c  cmp r0,r10
ram:0007426e  be 0x00074276
ram:00074270  st.w r29,0x10a0[r28]
ram:00074274  br 0x000742ae
ram:00074276  LAB_ram_00074276: ld.w 0x5c[r28],r6
ram:0007427a  jarl 0x0002e9d0,lp
ram:0007427e  mov r10,r6
ram:00074280  mov 0x1,r7
ram:00074282  jarl 0x0002ea64,lp
ram:00074286  mov 0xd4814,r6
ram:0007428c  jarl 0x0002eac0,lp
ram:00074290  br 0x000742ae
ram:00074292  LAB_ram_00074292: ld.bu 0x52[r28],r12
ram:00074296  cmp r0,r12
ram:00074298  bne 0x000742ae
ram:0007429a  ld.w 0x8[r29],r6
ram:0007429e  movea 0x100,r0,r7
ram:000742a2  jarl 0x0008e788,lp
ram:000742a6  mov r29,r6
ram:000742a8  mov 0x0,r7
ram:000742aa  jarl 0x0008fef4,lp
ram:000742ae  LAB_ram_000742ae: ld.w 0x8[sp],lp
ram:000742b2  ld.w 0x0[sp],r29
ram:000742b6  ld.w 0x4[sp],r28
ram:000742ba  add 0xc,sp
ram:000742bc  jmp [lp]
*/
