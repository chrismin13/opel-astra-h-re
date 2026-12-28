// FUN_ram_00053fbc @ ram:00053fbc  (48 bytes)

int FUN_ram_00053fbc(int param_1,uint param_2,undefined1 *param_3)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  if (param_2 < 200) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *(undefined1 *)(param_2 * 0x78 + param_1 + 200);
    }
    iVar1 = param_2 * 0x78 + param_1 + 0xc9;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00053fbc  zxh r7
ram:00053fbe  addi -0xc8,r7,r0
ram:00053fc2  bc 0x00053fe8
ram:00053fc4  cmp r0,r8
ram:00053fc6  be 0x00053fd8
ram:00053fc8  mov r7,r16
ram:00053fca  mul 0x78,r16,r0
ram:00053fce  add r6,r16
ram:00053fd0  ld.bu 0xc8[r16],r12
ram:00053fd4  st.b r12,0x0[r8]
ram:00053fd8  LAB_ram_00053fd8: mul 0x78,r7,r0
ram:00053fdc  movea 0xc0,r6,r16
ram:00053fe0  add r16,r7
ram:00053fe2  movea 0x9,r7,r10
ram:00053fe6  br 0x00053fea
ram:00053fe8  LAB_ram_00053fe8: mov 0x0,r10
ram:00053fea  LAB_ram_00053fea: jmp [lp]
*/
