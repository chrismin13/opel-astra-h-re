// FUN_ram_00089b0c @ ram:00089b0c  (124 bytes)

void FUN_ram_00089b0c(int param_1,char param_2)

{
  if (param_2 == '\0') {
    if (*(int *)(param_1 + 0x5a8) == 2) {
      *(undefined4 *)(param_1 + 0x5a8) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x5a8) == 1) {
    *(undefined4 *)(param_1 + 0x5a8) = 2;
    *(int *)(param_1 + 0xa0c) = DAT_ram_01044de0 + 10000;
    FUN_ram_00089b88(param_1);
    if (*(int *)(param_1 + 0xa00) == 0) {
      FUN_ram_0002ee84("assert failed line %d ",0x21f);
    }
    else {
      *(int *)(*(int *)(param_1 + 0xa00) + 0x14) = DAT_ram_01044de0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00089b0c  add -0x8,sp
ram:00089b0e  st.w lp,0x4[sp]
ram:00089b12  st.w r29,0x0[sp]
ram:00089b16  mov r6,r29
ram:00089b18  zxb r7
ram:00089b1a  mov r7,r17
ram:00089b1c  cmp r0,r17
ram:00089b1e  be 0x00089b6e
ram:00089b20  ld.w 0x5a8[r29],r16
ram:00089b24  cmp 0x1,r16
ram:00089b26  bne 0x00089b7c
ram:00089b28  mov 0x2,r15
ram:00089b2a  st.w r15,0x5a8[r29]
ram:00089b2e  movhi 0x104,r0,r14
ram:00089b32  ld.w 0x4de0[r14],r14
ram:00089b36  addi 0x2710,r14,r14
ram:00089b3a  st.w r14,0xa0c[r29]
ram:00089b3e  mov r29,r6
ram:00089b40  jarl 0x00089b88,lp
ram:00089b44  ld.w 0xa00[r29],r13
ram:00089b48  cmp r0,r13
ram:00089b4a  bne 0x00089b5c
ram:00089b4c  mov 0xd86d0,r6
ram:00089b52  movea 0x21f,r0,r7
ram:00089b56  jarl 0x0002ee84,lp
ram:00089b5a  br 0x00089b7c
ram:00089b5c  LAB_ram_00089b5c: ld.w 0xa00[r29],r12
ram:00089b60  movhi 0x104,r0,r11
ram:00089b64  ld.w 0x4de0[r11],r11
ram:00089b68  st.w r11,0x14[r12]
ram:00089b6c  br 0x00089b7c
ram:00089b6e  LAB_ram_00089b6e: ld.w 0x5a8[r29],r10
ram:00089b72  cmp 0x2,r10
ram:00089b74  bne 0x00089b7c
ram:00089b76  mov 0x1,r17
ram:00089b78  st.w r17,0x5a8[r29]
ram:00089b7c  LAB_ram_00089b7c: ld.w 0x4[sp],lp
ram:00089b80  ld.w 0x0[sp],r29
ram:00089b84  add 0x8,sp
ram:00089b86  jmp [lp]
*/
