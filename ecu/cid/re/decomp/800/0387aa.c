// TextPool_ctor @ ram:000387aa  (124 bytes)

/* 200 blocks of 0x68 bytes */

int TextPool_ctor(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x5148), param_1 != 0)) {
    cxx_vec_new_default(param_1,200,0x68,TextBlock_ctor);
    iVar2 = 0;
    uVar1 = 0;
    do {
      *(int *)(uVar1 * 0x68 + param_1) = iVar2;
      iVar2 = uVar1 * 0x68 + param_1;
      uVar1 = uVar1 + 1 & 0xffff;
    } while (uVar1 < 200);
    *(int *)(param_1 + 0x5140) = iVar2;
    *(undefined2 *)(param_1 + 0x5144) = 0;
    *(undefined2 *)(param_1 + 0x5146) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000387aa  add -0x8,sp
ram:000387ac  st.w lp,0x4[sp]
ram:000387b0  st.w r29,0x0[sp]
ram:000387b4  mov r6,r29
ram:000387b6  cmp r0,r29
ram:000387b8  bne 0x000387ca
ram:000387ba  movea 0x5148,r0,r6
ram:000387be  jarl 0x000afbec,lp
ram:000387c2  mov r10,r11
ram:000387c4  mov r11,r29
ram:000387c6  cmp r0,r29
ram:000387c8  be 0x00038816
ram:000387ca  LAB_ram_000387ca: mov r29,r6
ram:000387cc  mov 0x38762,r9
ram:000387d2  movea 0xc8,r0,r7
ram:000387d6  movea 0x68,r0,r8
ram:000387da  jarl 0x000af85e,lp
ram:000387de  mov 0x0,r13
ram:000387e0  mov 0x0,r11
ram:000387e2  LAB_ram_000387e2: mov r11,r16
ram:000387e4  mul 0x68,r16,r0
ram:000387e8  mov r16,r17
ram:000387ea  mov r17,r15
ram:000387ec  add r29,r15
ram:000387ee  st.w r13,0x0[r15]
ram:000387f2  mov r11,r13
ram:000387f4  mul 0x68,r13,r0
ram:000387f8  mov r13,r14
ram:000387fa  mov r14,r13
ram:000387fc  add r29,r13
ram:000387fe  add 0x1,r11
ram:00038800  zxh r11
ram:00038802  mov r11,r12
ram:00038804  addi -0xc8,r12,r0
ram:00038808  bnc 0x000387e2
ram:0003880a  st.w r13,0x5140[r29]
ram:0003880e  st.h r0,0x5144[r29]
ram:00038812  st.h r0,0x5146[r29]
ram:00038816  LAB_ram_00038816: mov r29,r11
ram:00038818  mov r11,r10
ram:0003881a  ld.w 0x4[sp],lp
ram:0003881e  ld.w 0x0[sp],r29
ram:00038822  add 0x8,sp
ram:00038824  jmp [lp]
*/
