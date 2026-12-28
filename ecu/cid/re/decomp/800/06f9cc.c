// CBoardComputer_Init @ ram:0006f9cc  (98 bytes)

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
  } while (uVar1 < 7);
  return;
}


/* ---- disassembly ----
ram:0006f9cc  add -0x10,sp
ram:0006f9ce  st.w lp,0xc[sp]
ram:0006f9d2  st.w r27,0x8[sp]
ram:0006f9d6  st.w r28,0x4[sp]
ram:0006f9da  st.w r29,0x0[sp]
ram:0006f9de  mov r6,r28
ram:0006f9e0  mov r7,r27
ram:0006f9e2  mov 0x0,r29
ram:0006f9e4  LAB_ram_0006f9e4: mov r29,r16
ram:0006f9e6  shl 0x2,r16
ram:0006f9e8  mov r16,r17
ram:0006f9ea  mov r17,r15
ram:0006f9ec  add r28,r15
ram:0006f9ee  ld.w 0x0[r15],r14
ram:0006f9f2  cmp r0,r14
ram:0006f9f4  be 0x0006fa0e
ram:0006f9f6  mov r29,r12
ram:0006f9f8  shl 0x2,r12
ram:0006f9fa  mov r12,r13
ram:0006f9fc  mov r13,r11
ram:0006f9fe  add r28,r11
ram:0006fa00  ld.w 0x0[r11],r6
ram:0006fa04  mov r27,r7
ram:0006fa06  jarl 0x0006f0ac,lp
ram:0006fa0a  jarl 0x00008ac0,lp
ram:0006fa0e  LAB_ram_0006fa0e: add 0x1,r29
ram:0006fa10  zxb r29
ram:0006fa12  mov r29,r10
ram:0006fa14  cmp 0x7,r10
ram:0006fa16  bc 0x0006f9e4
ram:0006fa18  ld.w 0xc[sp],lp
ram:0006fa1c  ld.w 0x0[sp],r29
ram:0006fa20  ld.w 0x4[sp],r28
ram:0006fa24  ld.w 0x8[sp],r27
ram:0006fa28  addi 0x10,sp,sp
ram:0006fa2c  jmp [lp]
*/
