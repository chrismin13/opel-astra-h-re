// Pool_FreeTypewriterInfo @ ram:0004ae5e  (34 bytes)

/* 1 object of a0 */

void Pool_FreeTypewriterInfo(int param_1,int param_2)

{
  if (param_2 == param_1) {
    *(undefined1 *)(param_1 + 0x9c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0004ae5e  mov 0x0,r10
ram:0004ae60  LAB_ram_0004ae60: mov r10,r11
ram:0004ae62  mul 0xa0,r11,r0
ram:0004ae66  mov r11,r16
ram:0004ae68  add r6,r16
ram:0004ae6a  cmp r16,r7
ram:0004ae6c  bne 0x0004ae76
ram:0004ae6e  add r6,r11
ram:0004ae70  st.b r0,0x9c[r11]
ram:0004ae74  br 0x0004ae7e
ram:0004ae76  LAB_ram_0004ae76: add 0x1,r10
ram:0004ae78  zxh r10
ram:0004ae7a  cmp 0x1,r10
ram:0004ae7c  bc 0x0004ae60
ram:0004ae7e  LAB_ram_0004ae7e: jmp [lp]
*/
