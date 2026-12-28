// Pool_NewTypewriterInfo @ ram:0004ae80  (48 bytes)

int Pool_NewTypewriterInfo(int param_1)

{
  if (*(char *)(param_1 + 0x9c) == '\0') {
    *(undefined1 *)(param_1 + 0x9c) = 1;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004ae80  mov 0x0,r10
ram:0004ae82  LAB_ram_0004ae82: mov r10,r11
ram:0004ae84  mul 0xa0,r11,r0
ram:0004ae88  mov r11,r16
ram:0004ae8a  add r6,r16
ram:0004ae8c  ld.bu 0x9c[r16],r15
ram:0004ae90  cmp r0,r15
ram:0004ae92  bne 0x0004aea4
ram:0004ae94  mov r11,r14
ram:0004ae96  add r6,r14
ram:0004ae98  mov 0x1,r13
ram:0004ae9a  st.b r13,0x9c[r14]
ram:0004ae9e  mov r11,r10
ram:0004aea0  add r6,r10
ram:0004aea2  br 0x0004aeae
ram:0004aea4  LAB_ram_0004aea4: add 0x1,r10
ram:0004aea6  zxh r10
ram:0004aea8  cmp 0x1,r10
ram:0004aeaa  bc 0x0004ae82
ram:0004aeac  mov 0x0,r10
ram:0004aeae  LAB_ram_0004aeae: jmp [lp]
*/
