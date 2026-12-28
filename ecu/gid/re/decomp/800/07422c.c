// FUN_ram_0007422c @ ram:0007422c  (64 bytes)

void FUN_ram_0007422c(int param_1,char param_2)

{
  FUN_ram_00090164(param_1);
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x4454) = DAT_ram_01044de0 + 500;
  }
  return;
}


/* ---- disassembly ----
ram:0007422c  add -0xc,sp
ram:0007422e  st.w lp,0x8[sp]
ram:00074232  st.w r28,0x4[sp]
ram:00074236  st.w r29,0x0[sp]
ram:0007423a  mov r6,r28
ram:0007423c  mov r7,r29
ram:0007423e  zxb r29
ram:00074240  mov r28,r6
ram:00074242  jarl 0x00090164,lp
ram:00074246  mov r29,r17
ram:00074248  cmp r0,r17
ram:0007424a  be 0x0007425c
ram:0007424c  movhi 0x104,r0,r16
ram:00074250  ld.w 0x4de0[r16],r16
ram:00074254  addi 0x1f4,r16,r16
ram:00074258  st.w r16,0x4454[r28]
ram:0007425c  LAB_ram_0007425c: ld.w 0x8[sp],lp
ram:00074260  ld.w 0x0[sp],r29
ram:00074264  ld.w 0x4[sp],r28
ram:00074268  add 0xc,sp
ram:0007426a  jmp [lp]
*/
