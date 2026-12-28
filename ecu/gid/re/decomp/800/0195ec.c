// FUN_ram_000195ec @ ram:000195ec  (122 bytes)

void FUN_ram_000195ec(undefined4 param_1)

{
  FUN_ram_0000a558();
  DAT_ram_01044f3a = (undefined1)((uint)param_1 >> 0x18);
  DAT_ram_01044f3b = (undefined1)((uint)param_1 >> 0x10);
  DAT_ram_01044f3c = (undefined1)((uint)param_1 >> 8);
  DAT_ram_01044f3d = (undefined1)param_1;
  FUN_ram_0000a526();
  FUN_ram_000120a4(0xf);
  return;
}


/* ---- disassembly ----
ram:000195ec  add -0x8,sp
ram:000195ee  st.w lp,0x4[sp]
ram:000195f2  st.w r29,0x0[sp]
ram:000195f6  mov r6,r29
ram:000195f8  jarl 0x0000a558,lp
ram:000195fc  mov r29,r17
ram:000195fe  shr 0x18,r17
ram:00019600  andi 0xff,r17,r16
ram:00019604  mov r16,r15
ram:00019606  zxb r15
ram:00019608  mov r15,r14
ram:0001960a  movhi 0x104,r0,r1
ram:0001960e  st.b r14,0x4f3a[r1]
ram:00019612  mov r29,r13
ram:00019614  shr 0x10,r13
ram:00019616  andi 0xff,r13,r12
ram:0001961a  mov r12,r11
ram:0001961c  zxb r11
ram:0001961e  mov r11,r10
ram:00019620  movhi 0x104,r0,r1
ram:00019624  st.b r10,0x4f3b[r1]
ram:00019628  mov r29,r17
ram:0001962a  shr 0x8,r17
ram:0001962c  andi 0xff,r17,r16
ram:00019630  mov r16,r15
ram:00019632  zxb r15
ram:00019634  mov r15,r14
ram:00019636  movhi 0x104,r0,r1
ram:0001963a  st.b r14,0x4f3c[r1]
ram:0001963e  andi 0xff,r29,r13
ram:00019642  mov r13,r12
ram:00019644  zxb r12
ram:00019646  mov r12,r11
ram:00019648  movhi 0x104,r0,r1
ram:0001964c  st.b r11,0x4f3d[r1]
ram:00019650  jarl 0x0000a526,lp
ram:00019654  mov 0xf,r6
ram:00019656  jarl 0x000120a4,lp
ram:0001965a  ld.w 0x4[sp],lp
ram:0001965e  ld.w 0x0[sp],r29
ram:00019662  add 0x8,sp
ram:00019664  jmp [lp]
*/
