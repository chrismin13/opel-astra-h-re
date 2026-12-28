// FUN_ram_0001ab18 @ ram:0001ab18  (108 bytes)

void FUN_ram_0001ab18(char param_1,char param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045048 = DAT_ram_01045048 & 0x7f | param_2 << 7;
  DAT_ram_01045049 = DAT_ram_01045049 & 0xf | param_1 << 4;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001ab18  add -0xc,sp
ram:0001ab1a  st.w lp,0x8[sp]
ram:0001ab1e  st.w r28,0x4[sp]
ram:0001ab22  st.w r29,0x0[sp]
ram:0001ab26  mov r6,r29
ram:0001ab28  zxb r29
ram:0001ab2a  mov r7,r28
ram:0001ab2c  zxb r28
ram:0001ab2e  jarl 0x0000a558,lp
ram:0001ab32  mov r28,r17
ram:0001ab34  movhi 0x104,r0,r16
ram:0001ab38  ld.b 0x5048[r16],r16
ram:0001ab3c  movea 0x7f,r0,r18
ram:0001ab40  and r18,r16
ram:0001ab42  andi 0x1,r17,r15
ram:0001ab46  shl 0x7,r15
ram:0001ab48  or r15,r16
ram:0001ab4a  movhi 0x104,r0,r1
ram:0001ab4e  st.b r16,0x5048[r1]
ram:0001ab52  mov r29,r14
ram:0001ab54  movhi 0x104,r0,r13
ram:0001ab58  ld.b 0x5049[r13],r13
ram:0001ab5c  mov 0xf,r18
ram:0001ab5e  and r18,r13
ram:0001ab60  andi 0xf,r14,r12
ram:0001ab64  shl 0x4,r12
ram:0001ab66  or r12,r13
ram:0001ab68  movhi 0x104,r0,r1
ram:0001ab6c  st.b r13,0x5049[r1]
ram:0001ab70  jarl 0x0000a526,lp
ram:0001ab74  ld.w 0x8[sp],lp
ram:0001ab78  ld.w 0x0[sp],r29
ram:0001ab7c  ld.w 0x4[sp],r28
ram:0001ab80  add 0xc,sp
ram:0001ab82  jmp [lp]
*/
