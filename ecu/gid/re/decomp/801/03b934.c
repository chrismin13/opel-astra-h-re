// FUN_ram_0003b934 @ ram:0003b934  (62 bytes)

void FUN_ram_0003b934(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  DAT_ram_03ffa04c = param_1;
  DAT_ram_03ffa050 = param_2;
  DAT_ram_03ffa052 = param_3;
  if (DAT_ram_03ffa054 != -1) {
    DAT_ram_03ffa054 = DAT_ram_03ffa054 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0003b934  zxh r7
ram:0003b936  zxh r8
ram:0003b938  mov r6,r17
ram:0003b93a  movhi 0x400,r0,r1
ram:0003b93e  st.w r17,-0x5fb4[r1]
ram:0003b942  movhi 0x400,r0,r1
ram:0003b946  st.h r7,-0x5fb0[r1]
ram:0003b94a  movhi 0x400,r0,r1
ram:0003b94e  st.h r8,-0x5fae[r1]
ram:0003b952  movhi 0x400,r0,r16
ram:0003b956  ld.bu -0x5fac[r16],r16
ram:0003b95a  addi -0xff,r16,r0
ram:0003b95e  bc 0x0003b970
ram:0003b960  mov 0x3ffa054,r10
ram:0003b966  ld.bu 0x0[r10],r15
ram:0003b96a  add 0x1,r15
ram:0003b96c  st.b r15,0x0[r10]
ram:0003b970  LAB_ram_0003b970: jmp [lp]
*/
