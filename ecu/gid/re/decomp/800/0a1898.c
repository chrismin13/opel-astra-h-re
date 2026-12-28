// FUN_ram_000a1898 @ ram:000a1898  (56 bytes)

void FUN_ram_000a1898(undefined1 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a1902(param_1);
  (&DAT_ram_010414b4)[iVar1] = param_2;
  return;
}


/* ---- disassembly ----
ram:000a1898  add -0x8,sp
ram:000a189a  st.w lp,0x4[sp]
ram:000a189e  st.w r29,0x0[sp]
ram:000a18a2  mov r6,r10
ram:000a18a4  zxb r10
ram:000a18a6  mov r7,r29
ram:000a18a8  mov r10,r17
ram:000a18aa  mov r17,r6
ram:000a18ac  jarl 0x000a1902,lp
ram:000a18b0  mov r10,r15
ram:000a18b2  shl 0x2,r15
ram:000a18b4  mov r15,r16
ram:000a18b6  mov 0x10414b4,r13
ram:000a18bc  mov r16,r14
ram:000a18be  add r13,r14
ram:000a18c0  st.w r29,0x0[r14]
ram:000a18c4  ld.w 0x4[sp],lp
ram:000a18c8  ld.w 0x0[sp],r29
ram:000a18cc  add 0x8,sp
ram:000a18ce  jmp [lp]
*/
