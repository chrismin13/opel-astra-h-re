// FUN_ram_000634c6 @ ram:000634c6  (100 bytes)

void FUN_ram_000634c6(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc + param_1 + 0x2cd0;
    *(undefined4 *)(iVar1 + 0x8c) = param_2;
    (**(code **)(*(int *)(iVar1 + 0x40) + 0xfc))
              (iVar1 + 0x14 + (int)*(short *)(*(int *)(iVar1 + 0x40) + 0xf8),param_2);
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return;
}


/* ---- disassembly ----
ram:000634c6  add -0x10,sp
ram:000634c8  st.w lp,0xc[sp]
ram:000634cc  st.w r27,0x8[sp]
ram:000634d0  st.w r28,0x4[sp]
ram:000634d4  st.w r29,0x0[sp]
ram:000634d8  mov r6,r27
ram:000634da  mov r7,r28
ram:000634dc  mov 0x0,r29
ram:000634de  LAB_ram_000634de: mov r29,r15
ram:000634e0  mul 0xdc,r15,r0
ram:000634e4  movea 0x2cd0,r27,r14
ram:000634e8  add r14,r15
ram:000634ea  ld.w 0x40[r15],r10
ram:000634ee  st.w r28,0x8c[r15]
ram:000634f2  mov r28,r7
ram:000634f4  ld.h 0xf8[r10],r12
ram:000634f8  ld.w 0xfc[r10],r11
ram:000634fc  movea 0x14,r15,r6
ram:00063500  mov 0x6350a,lp
ram:00063506  add r12,r6
ram:00063508  jmp [r11]
ram:0006350a  add 0x1,r29
ram:0006350c  zxh r29
ram:0006350e  addi -0x20,r29,r0
ram:00063512  bnc 0x000634de
ram:00063514  ld.w 0x8[sp],r27
ram:00063518  ld.w 0x4[sp],r28
ram:0006351c  ld.w 0x0[sp],r29
ram:00063520  ld.w 0xc[sp],lp
ram:00063524  addi 0x10,sp,sp
ram:00063528  jmp [lp]
*/
