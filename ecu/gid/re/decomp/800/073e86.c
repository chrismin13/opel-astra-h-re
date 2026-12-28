// FUN_ram_00073e86 @ ram:00073e86  (192 bytes)

void FUN_ram_00073e86(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00090fac(param_1,0);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x52) == '\0') {
      FUN_ram_0008ddc2(param_2[2],0x100);
      FUN_ram_0008f52e(param_2,0);
    }
  }
  else if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))((int)*(short *)(*param_2 + 0x18) + (int)param_2);
    if (((*(char *)(param_1 + 0x52) == '\0') && (param_2 == (int *)(param_1 + 0x1c6c))) &&
       (iVar1 = FUN_ram_0008e1b8(param_2[2]), iVar1 == 0)) {
      FUN_ram_0007ad28(*(undefined4 *)(param_1 + 0x1c74));
    }
    iVar1 = FUN_ram_0008fdd8(param_1,param_2,0);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,1);
      log_printf("Could not build screen\n");
    }
    else {
      *(int **)(param_1 + 0xf7c) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073e86  add -0xc,sp
ram:00073e88  st.w lp,0x8[sp]
ram:00073e8c  st.w r28,0x4[sp]
ram:00073e90  st.w r29,0x0[sp]
ram:00073e94  mov r6,r28
ram:00073e96  mov r7,r29
ram:00073e98  mov r28,r6
ram:00073e9a  mov 0x0,r7
ram:00073e9c  jarl 0x00090fac,lp
ram:00073ea0  cmp r0,r10
ram:00073ea2  be 0x00073f1a
ram:00073ea4  cmp r0,r29
ram:00073ea6  be 0x00073f36
ram:00073ea8  ld.w 0x0[r29],r10
ram:00073eac  addi 0x18,r10,r10
ram:00073eb0  ld.h 0x0[r10],r16
ram:00073eb4  mov r16,r17
ram:00073eb6  add r29,r17
ram:00073eb8  mov r17,r6
ram:00073eba  ld.w 0x4[r10],r15
ram:00073ebe  mov 0x73ec6,lp
ram:00073ec4  jmp [r15]
ram:00073ec6  ld.bu 0x52[r28],r14
ram:00073eca  cmp r0,r14
ram:00073ecc  bne 0x00073eea
ram:00073ece  movea 0x1c6c,r28,r13
ram:00073ed2  cmp r13,r29
ram:00073ed4  bne 0x00073eea
ram:00073ed6  ld.w 0x8[r29],r6
ram:00073eda  jarl 0x0008e1b8,lp
ram:00073ede  cmp r0,r10
ram:00073ee0  bne 0x00073eea
ram:00073ee2  ld.w 0x1c74[r28],r6
ram:00073ee6  jarl 0x0007ad28,lp
ram:00073eea  LAB_ram_00073eea: mov r28,r6
ram:00073eec  mov r29,r7
ram:00073eee  mov 0x0,r8
ram:00073ef0  jarl 0x0008fdd8,lp
ram:00073ef4  cmp r0,r10
ram:00073ef6  be 0x00073efe
ram:00073ef8  st.w r29,0xf7c[r28]
ram:00073efc  br 0x00073f36
ram:00073efe  LAB_ram_00073efe: ld.w 0x5c[r28],r6
ram:00073f02  jarl 0x0002ec72,lp
ram:00073f06  mov r10,r6
ram:00073f08  mov 0x1,r7
ram:00073f0a  jarl 0x0002ed06,lp
ram:00073f0e  mov 0xd370c,r6
ram:00073f14  jarl 0x0002ed62,lp
ram:00073f18  br 0x00073f36
ram:00073f1a  LAB_ram_00073f1a: ld.bu 0x52[r28],r12
ram:00073f1e  cmp r0,r12
ram:00073f20  bne 0x00073f36
ram:00073f22  ld.w 0x8[r29],r6
ram:00073f26  movea 0x100,r0,r7
ram:00073f2a  jarl 0x0008ddc2,lp
ram:00073f2e  mov r29,r6
ram:00073f30  mov 0x0,r7
ram:00073f32  jarl 0x0008f52e,lp
ram:00073f36  LAB_ram_00073f36: ld.w 0x8[sp],lp
ram:00073f3a  ld.w 0x0[sp],r29
ram:00073f3e  ld.w 0x4[sp],r28
ram:00073f42  add 0xc,sp
ram:00073f44  jmp [lp]
*/
