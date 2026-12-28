// FUN_ram_0003bbca @ ram:0003bbca  (62 bytes)

void FUN_ram_0003bbca(undefined4 param_1,undefined2 param_2,undefined2 param_3)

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
ram:0003bbca  zxh r7
ram:0003bbcc  zxh r8
ram:0003bbce  mov r6,r17
ram:0003bbd0  movhi 0x400,r0,r1
ram:0003bbd4  st.w r17,-0x5fb4[r1]
ram:0003bbd8  movhi 0x400,r0,r1
ram:0003bbdc  st.h r7,-0x5fb0[r1]
ram:0003bbe0  movhi 0x400,r0,r1
ram:0003bbe4  st.h r8,-0x5fae[r1]
ram:0003bbe8  movhi 0x400,r0,r16
ram:0003bbec  ld.bu -0x5fac[r16],r16
ram:0003bbf0  addi -0xff,r16,r0
ram:0003bbf4  bc 0x0003bc06
ram:0003bbf6  mov 0x3ffa054,r10
ram:0003bbfc  ld.bu 0x0[r10],r15
ram:0003bc00  add 0x1,r15
ram:0003bc02  st.b r15,0x0[r10]
ram:0003bc06  LAB_ram_0003bc06: jmp [lp]
*/
