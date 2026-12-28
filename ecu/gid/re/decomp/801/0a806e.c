// FUN_ram_000a806e @ ram:000a806e  (68 bytes)

void FUN_ram_000a806e(void)

{
  DAT_ram_0104220d = 1;
  DAT_ram_01042206 = 1;
  DAT_ram_0104220e = 1;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
  FUN_ram_0003a3a2(0x99,&DAT_ram_0104220e,1);
  return;
}


/* ---- disassembly ----
ram:000a806e  add -0x4,sp
ram:000a8070  st.w lp,0x0[sp]
ram:000a8074  mov 0x1,r17
ram:000a8076  movhi 0x104,r0,r1
ram:000a807a  st.b r17,0x220d[r1]
ram:000a807e  mov 0x1,r16
ram:000a8080  movhi 0x104,r0,r1
ram:000a8084  st.b r16,0x2206[r1]
ram:000a8088  mov 0x1,r15
ram:000a808a  movhi 0x104,r0,r1
ram:000a808e  st.b r15,0x220e[r1]
ram:000a8092  clr1 0x5,-0xc00[r0]
ram:000a8096  clr1 0x4,-0xc00[r0]
ram:000a809a  movea 0x99,r0,r6
ram:000a809e  mov 0x104220e,r7
ram:000a80a4  mov 0x1,r8
ram:000a80a6  jarl 0x0003a3a2,lp
ram:000a80aa  ld.w 0x0[sp],lp
ram:000a80ae  add 0x4,sp
ram:000a80b0  jmp [lp]
*/
