// FUN_ram_0003bc08 @ ram:0003bc08  (56 bytes)

void FUN_ram_0003bc08(ushort param_1)

{
  DAT_ram_03ffa044 = DAT_ram_03ffa044 | param_1;
  FUN_ram_0006a736(0x362,&DAT_ram_03ffa008,0x3f);
  return;
}


/* ---- disassembly ----
ram:0003bc08  add -0x4,sp
ram:0003bc0a  st.w lp,0x0[sp]
ram:0003bc0e  mov r6,r10
ram:0003bc10  zxh r10
ram:0003bc12  mov r10,r17
ram:0003bc14  mov r17,r16
ram:0003bc16  mov 0x3ffa008,r10
ram:0003bc1c  ld.hu 0x3c[r10],r15
ram:0003bc20  or r16,r15
ram:0003bc22  st.h r15,0x3c[r10]
ram:0003bc26  mov 0x3ffa008,r7
ram:0003bc2c  movea 0x362,r0,r6
ram:0003bc30  movea 0x3f,r0,r8
ram:0003bc34  jarl 0x0006a736,lp
ram:0003bc38  ld.w 0x0[sp],lp
ram:0003bc3c  add 0x4,sp
ram:0003bc3e  jmp [lp]
*/
