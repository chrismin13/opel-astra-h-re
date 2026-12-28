// FUN_ram_0006f2a6 @ ram:0006f2a6  (160 bytes)

void FUN_ram_0006f2a6(int param_1)

{
  int iVar1;
  int local_c;
  
  if (param_1 != 0) {
    local_c = FUN_ram_0006ea8c(*(undefined2 *)(param_1 + 8));
    if (local_c == 0) {
      FUN_ram_0006e8ca();
    }
    else {
      FUN_ram_0006ea54(*(undefined4 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),local_c);
      *(undefined4 *)(local_c + 0xc) = 1;
      *(undefined4 *)(local_c + 0x10) = DAT_ram_01044de0;
      iVar1 = FUN_ram_0003a638(0x31,&local_c,4);
      if (iVar1 == 0) {
        FUN_ram_0006ea0e(local_c);
        FUN_ram_0002ed06(DAT_ram_01029db0,1);
        log_printf("FURUCOM_WodIndicationHandler: CS_PostMessage returns false\n");
      }
    }
  }
  if (param_1 != 0) {
    FUN_ram_00022a32(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006f2a6  add -0xc,sp
ram:0006f2a8  st.w lp,0x8[sp]
ram:0006f2ac  st.w r29,0x4[sp]
ram:0006f2b0  mov r6,r29
ram:0006f2b2  cmp r0,r29
ram:0006f2b4  be 0x0006f330
ram:0006f2b6  ld.hu 0x8[r29],r17
ram:0006f2ba  mov r17,r6
ram:0006f2bc  jarl 0x0006ea8c,lp
ram:0006f2c0  st.w r10,0x0[sp]
ram:0006f2c4  ld.w 0x0[sp],r10
ram:0006f2c8  cmp r0,r10
ram:0006f2ca  be 0x0006f32c
ram:0006f2cc  ld.w 0x4[r29],r6
ram:0006f2d0  ld.hu 0x8[r29],r16
ram:0006f2d4  mov r16,r7
ram:0006f2d6  ld.w 0x0[sp],r8
ram:0006f2da  jarl 0x0006ea54,lp
ram:0006f2de  ld.w 0x0[sp],r15
ram:0006f2e2  mov 0x1,r14
ram:0006f2e4  st.w r14,0xc[r15]
ram:0006f2e8  ld.w 0x0[sp],r13
ram:0006f2ec  movhi 0x104,r0,r12
ram:0006f2f0  ld.w 0x4de0[r12],r12
ram:0006f2f4  st.w r12,0x10[r13]
ram:0006f2f8  movea 0x0,sp,r7
ram:0006f2fc  movea 0x31,r0,r6
ram:0006f300  mov 0x4,r8
ram:0006f302  jarl 0x0003a638,lp
ram:0006f306  cmp r0,r10
ram:0006f308  bne 0x0006f330
ram:0006f30a  ld.w 0x0[sp],r6
ram:0006f30e  jarl 0x0006ea0e,lp
ram:0006f312  movhi 0x103,r0,r6
ram:0006f316  ld.w -0x6250[r6],r6
ram:0006f31a  mov 0x1,r7
ram:0006f31c  jarl 0x0002ed06,lp
ram:0006f320  mov 0xd2fba,r6
ram:0006f326  jarl 0x0002ed62,lp
ram:0006f32a  br 0x0006f330
ram:0006f32c  LAB_ram_0006f32c: jarl 0x0006e8ca,lp
ram:0006f330  LAB_ram_0006f330: cmp r0,r29
ram:0006f332  be 0x0006f33a
ram:0006f334  mov r29,r6
ram:0006f336  jarl 0x00022a32,lp
ram:0006f33a  LAB_ram_0006f33a: ld.w 0x8[sp],lp
ram:0006f33e  ld.w 0x4[sp],r29
ram:0006f342  add 0xc,sp
ram:0006f344  jmp [lp]
*/
