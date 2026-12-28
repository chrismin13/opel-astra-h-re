// FUN_ram_00040d56 @ ram:00040d56  (80 bytes)

undefined4 FUN_ram_00040d56(undefined4 param_1,undefined1 *param_2)

{
  FUN_ram_000a801a(*param_2,(uint)(byte)param_2[1] * 0x100 + (uint)(byte)param_2[2],param_2[3]);
  return 0;
}


/* ---- disassembly ----
ram:00040d56  add -0x4,sp
ram:00040d58  st.w lp,0x0[sp]
ram:00040d5c  mov r7,r9
ram:00040d5e  ld.bu 0x0[r9],r17
ram:00040d62  mov r17,r6
ram:00040d64  addi 0x2,r9,r16
ram:00040d68  ld.bu 0x0[r16],r15
ram:00040d6c  andi 0xff,r15,r14
ram:00040d70  addi 0x1,r9,r13
ram:00040d74  ld.bu 0x0[r13],r12
ram:00040d78  mov r12,r11
ram:00040d7a  shl 0x8,r11
ram:00040d7c  andi 0xff00,r11,r10
ram:00040d80  mov r10,r17
ram:00040d82  add r14,r17
ram:00040d84  mov r17,r16
ram:00040d86  zxh r16
ram:00040d88  mov r16,r15
ram:00040d8a  mov r15,r7
ram:00040d8c  addi 0x3,r9,r14
ram:00040d90  ld.bu 0x0[r14],r13
ram:00040d94  mov r13,r8
ram:00040d96  jarl 0x000a801a,lp
ram:00040d9a  mov 0x0,r11
ram:00040d9c  mov r11,r10
ram:00040d9e  ld.w 0x0[sp],lp
ram:00040da2  add 0x4,sp
ram:00040da4  jmp [lp]
*/
