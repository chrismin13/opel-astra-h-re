// CBoardComputer_Init @ ram:0006fb70  (98 bytes)

/* Initialises the (up to 7) functions of one trip computer */

void CBoardComputer_Init(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(uVar1 * 4 + param_1) != 0) {
      CBcFunction_Init(*(undefined4 *)(uVar1 * 4 + param_1),param_2);
      os_schedule();
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:0006fb70  add -0x10,sp
ram:0006fb72  st.w lp,0xc[sp]
ram:0006fb76  st.w r27,0x8[sp]
ram:0006fb7a  st.w r28,0x4[sp]
ram:0006fb7e  st.w r29,0x0[sp]
ram:0006fb82  mov r6,r28
ram:0006fb84  mov r7,r27
ram:0006fb86  mov 0x0,r29
ram:0006fb88  LAB_ram_0006fb88: mov r29,r16
ram:0006fb8a  shl 0x2,r16
ram:0006fb8c  mov r16,r17
ram:0006fb8e  mov r17,r15
ram:0006fb90  add r28,r15
ram:0006fb92  ld.w 0x0[r15],r14
ram:0006fb96  cmp r0,r14
ram:0006fb98  be 0x0006fbb2
ram:0006fb9a  mov r29,r12
ram:0006fb9c  shl 0x2,r12
ram:0006fb9e  mov r12,r13
ram:0006fba0  mov r13,r11
ram:0006fba2  add r28,r11
ram:0006fba4  ld.w 0x0[r11],r6
ram:0006fba8  mov r27,r7
ram:0006fbaa  jarl 0x0006f250,lp
ram:0006fbae  jarl 0x00008ac0,lp
ram:0006fbb2  LAB_ram_0006fbb2: add 0x1,r29
ram:0006fbb4  zxb r29
ram:0006fbb6  mov r29,r10
ram:0006fbb8  cmp 0x8,r10
ram:0006fbba  bc 0x0006fb88
ram:0006fbbc  ld.w 0xc[sp],lp
ram:0006fbc0  ld.w 0x0[sp],r29
ram:0006fbc4  ld.w 0x4[sp],r28
ram:0006fbc8  ld.w 0x8[sp],r27
ram:0006fbcc  addi 0x10,sp,sp
ram:0006fbd0  jmp [lp]
*/
