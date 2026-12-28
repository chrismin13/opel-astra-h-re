// FUN_ram_0002ed1a @ ram:0002ed1a  (72 bytes)

void FUN_ram_0002ed1a(uint param_1,undefined1 param_2)

{
  if ((param_1 & 0xffff) < 0x18) {
    DAT_ram_010035b0 = FUN_ram_0002ec72(param_1);
    DAT_ram_010035b6 = param_2;
  }
  else {
    DAT_ram_010035b0 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0002ed1a  add -0x8,sp
ram:0002ed1c  st.w lp,0x4[sp]
ram:0002ed20  st.w r29,0x0[sp]
ram:0002ed24  mov r6,r10
ram:0002ed26  mov r7,r29
ram:0002ed28  zxb r29
ram:0002ed2a  mov r10,r17
ram:0002ed2c  zxh r17
ram:0002ed2e  mov r17,r16
ram:0002ed30  addi -0x18,r16,r0
ram:0002ed34  bc 0x0002ed4e
ram:0002ed36  mov r10,r6
ram:0002ed38  jarl 0x0002ec72,lp
ram:0002ed3c  movhi 0x100,r0,r1
ram:0002ed40  st.w r10,0x35b0[r1]
ram:0002ed44  movhi 0x100,r0,r1
ram:0002ed48  st.b r29,0x35b6[r1]
ram:0002ed4c  br 0x0002ed56
ram:0002ed4e  LAB_ram_0002ed4e: movhi 0x100,r0,r1
ram:0002ed52  st.w r0,0x35b0[r1]
ram:0002ed56  LAB_ram_0002ed56: ld.w 0x4[sp],lp
ram:0002ed5a  ld.w 0x0[sp],r29
ram:0002ed5e  add 0x8,sp
ram:0002ed60  jmp [lp]
*/
