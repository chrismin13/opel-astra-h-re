// CTypewriter_FunctionValid @ ram:00062f6a  (16 bytes)

/* validity bits of the function keys, 1 = disabled */

bool CTypewriter_FunctionValid(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(param_1 + 0xc9e)) == 0;
}


/* ---- disassembly ----
ram:00062f6a  ld.b 0xc9e[r6],r17
ram:00062f6e  and r17,r7
ram:00062f70  zxb r7
ram:00062f72  cmp r0,r7
ram:00062f74  setfe r10
ram:00062f78  jmp [lp]
*/
