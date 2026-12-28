// TextPool_ctor @ ram:000387bc  (124 bytes)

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
ram:000387bc  add -0x8,sp
ram:000387be  st.w lp,0x4[sp]
ram:000387c2  st.w r29,0x0[sp]
ram:000387c6  mov r6,r29
ram:000387c8  cmp r0,r29
ram:000387ca  bne 0x000387dc
ram:000387cc  movea 0x5148,r0,r6
ram:000387d0  jarl 0x000b0a9c,lp
ram:000387d4  mov r10,r11
ram:000387d6  mov r11,r29
ram:000387d8  cmp r0,r29
ram:000387da  be 0x00038828
ram:000387dc  LAB_ram_000387dc: mov r29,r6
ram:000387de  mov 0x38774,r9
ram:000387e4  movea 0xc8,r0,r7
ram:000387e8  movea 0x68,r0,r8
ram:000387ec  jarl 0x000b070e,lp
ram:000387f0  mov 0x0,r13
ram:000387f2  mov 0x0,r11
ram:000387f4  LAB_ram_000387f4: mov r11,r16
ram:000387f6  mul 0x68,r16,r0
ram:000387fa  mov r16,r17
ram:000387fc  mov r17,r15
ram:000387fe  add r29,r15
ram:00038800  st.w r13,0x0[r15]
ram:00038804  mov r11,r13
ram:00038806  mul 0x68,r13,r0
ram:0003880a  mov r13,r14
ram:0003880c  mov r14,r13
ram:0003880e  add r29,r13
ram:00038810  add 0x1,r11
ram:00038812  zxh r11
ram:00038814  mov r11,r12
ram:00038816  addi -0xc8,r12,r0
ram:0003881a  bnc 0x000387f4
ram:0003881c  st.w r13,0x5140[r29]
ram:00038820  st.h r0,0x5144[r29]
ram:00038824  st.h r0,0x5146[r29]
ram:00038828  LAB_ram_00038828: mov r29,r11
ram:0003882a  mov r11,r10
ram:0003882c  ld.w 0x4[sp],lp
ram:00038830  ld.w 0x0[sp],r29
ram:00038834  add 0x8,sp
ram:00038836  jmp [lp]
*/
