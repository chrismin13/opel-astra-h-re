// FUN_ram_00040f9a @ ram:00040f9a  (80 bytes)

undefined4 FUN_ram_00040f9a(undefined4 param_1,undefined1 *param_2)

{
  FUN_ram_000a71a2(*param_2,(uint)(byte)param_2[1] * 0x100 + (uint)(byte)param_2[2],param_2[3]);
  return 0;
}


/* ---- disassembly ----
ram:00040f9a  add -0x4,sp
ram:00040f9c  st.w lp,0x0[sp]
ram:00040fa0  mov r7,r9
ram:00040fa2  ld.bu 0x0[r9],r17
ram:00040fa6  mov r17,r6
ram:00040fa8  addi 0x2,r9,r16
ram:00040fac  ld.bu 0x0[r16],r15
ram:00040fb0  andi 0xff,r15,r14
ram:00040fb4  addi 0x1,r9,r13
ram:00040fb8  ld.bu 0x0[r13],r12
ram:00040fbc  mov r12,r11
ram:00040fbe  shl 0x8,r11
ram:00040fc0  andi 0xff00,r11,r10
ram:00040fc4  mov r10,r17
ram:00040fc6  add r14,r17
ram:00040fc8  mov r17,r16
ram:00040fca  zxh r16
ram:00040fcc  mov r16,r15
ram:00040fce  mov r15,r7
ram:00040fd0  addi 0x3,r9,r14
ram:00040fd4  ld.bu 0x0[r14],r13
ram:00040fd8  mov r13,r8
ram:00040fda  jarl 0x000a71a2,lp
ram:00040fde  mov 0x0,r11
ram:00040fe0  mov r11,r10
ram:00040fe2  ld.w 0x0[sp],lp
ram:00040fe6  add 0x4,sp
ram:00040fe8  jmp [lp]
*/
