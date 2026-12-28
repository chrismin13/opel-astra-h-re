// FUN_ram_0008e6e4 @ ram:0008e6e4  (114 bytes)

undefined4 * FUN_ram_0008e6e4(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x24), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d9d6c;
    *param_1 = &DAT_ram_000d9d84;
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    uVar1 = 0;
    do {
      param_1[uVar1 + 3] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008e6e4  add -0x4,sp
ram:0008e6e6  st.w lp,0x0[sp]
ram:0008e6ea  cmp r0,r6
ram:0008e6ec  bne 0x0008e6fe
ram:0008e6ee  movea 0x24,r0,r6
ram:0008e6f2  jarl 0x000b6166,lp
ram:0008e6f6  mov r10,r11
ram:0008e6f8  mov r11,r6
ram:0008e6fa  cmp r0,r6
ram:0008e6fc  be 0x0008e74a
ram:0008e6fe  LAB_ram_0008e6fe: mov 0xd9d6c,r17
ram:0008e704  st.w r17,0x0[r6]
ram:0008e708  mov 0xd9d84,r16
ram:0008e70e  st.w r16,0x0[r6]
ram:0008e712  mov 0x1,r15
ram:0008e714  st.b r15,0x4[r6]
ram:0008e718  st.b r0,0x5[r6]
ram:0008e71c  st.b r0,0x6[r6]
ram:0008e720  st.b r0,0x7[r6]
ram:0008e724  st.h r0,0x8[r6]
ram:0008e728  st.b r0,0xa[r6]
ram:0008e72c  mov 0x0,r15
ram:0008e72e  LAB_ram_0008e72e: mov r15,r13
ram:0008e730  shl 0x2,r13
ram:0008e732  mov r13,r14
ram:0008e734  movea 0xc,r6,r11
ram:0008e738  mov r14,r12
ram:0008e73a  add r11,r12
ram:0008e73c  st.w r0,0x0[r12]
ram:0008e740  add 0x1,r15
ram:0008e742  zxb r15
ram:0008e744  mov r15,r10
ram:0008e746  cmp 0x6,r10
ram:0008e748  bc 0x0008e72e
ram:0008e74a  LAB_ram_0008e74a: mov r6,r11
ram:0008e74c  mov r11,r10
ram:0008e74e  ld.w 0x0[sp],lp
ram:0008e752  add 0x4,sp
ram:0008e754  jmp [lp]
*/
