// FUN_ram_000bafaa @ ram:000bafaa  (66 bytes)

void FUN_ram_000bafaa(undefined4 param_1)

{
  undefined1 auStack_10 [8];
  
  (**(code **)(DAT_ram_010454e8 + 0x20))(auStack_10);
  FUN_ram_000ba466(&DAT_ram_010454a4,param_1,auStack_10);
  return;
}


/* ---- disassembly ----
ram:000bafaa  add -0x10,sp
ram:000bafac  st.w lp,0xc[sp]
ram:000bafb0  st.w r29,0x8[sp]
ram:000bafb4  movhi 0x104,r0,r17
ram:000bafb8  ld.w 0x54e8[r17],r17
ram:000bafbc  movhi 0xc,r0,lp
ram:000bafc0  mov r6,r29
ram:000bafc2  ld.w 0x20[r17],r17
ram:000bafc6  movea -0x5032,lp,lp
ram:000bafca  mov sp,r6
ram:000bafcc  jmp [r17]
ram:000bafce  movhi 0x104,r0,r6
ram:000bafd2  movea 0x54a4,r6,r6
ram:000bafd6  mov r29,r7
ram:000bafd8  mov sp,r8
ram:000bafda  jarl 0x000ba466,lp
ram:000bafde  ld.w 0x8[sp],r29
ram:000bafe2  ld.w 0xc[sp],lp
ram:000bafe6  addi 0x10,sp,sp
ram:000bafea  jmp [lp]
*/
