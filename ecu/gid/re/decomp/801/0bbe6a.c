// FUN_ram_000bbe6a @ ram:000bbe6a  (66 bytes)

void FUN_ram_000bbe6a(undefined4 param_1)

{
  undefined1 auStack_10 [8];
  
  (**(code **)(DAT_ram_01045e14 + 0x20))(auStack_10);
  FUN_ram_000bb326(&DAT_ram_01045dd0,param_1,auStack_10);
  return;
}


/* ---- disassembly ----
ram:000bbe6a  add -0x10,sp
ram:000bbe6c  st.w lp,0xc[sp]
ram:000bbe70  st.w r29,0x8[sp]
ram:000bbe74  movhi 0x104,r0,r17
ram:000bbe78  ld.w 0x5e14[r17],r17
ram:000bbe7c  movhi 0xc,r0,lp
ram:000bbe80  mov r6,r29
ram:000bbe82  ld.w 0x20[r17],r17
ram:000bbe86  movea -0x4172,lp,lp
ram:000bbe8a  mov sp,r6
ram:000bbe8c  jmp [r17]
ram:000bbe8e  movhi 0x104,r0,r6
ram:000bbe92  movea 0x5dd0,r6,r6
ram:000bbe96  mov r29,r7
ram:000bbe98  mov sp,r8
ram:000bbe9a  jarl 0x000bb326,lp
ram:000bbe9e  ld.w 0x8[sp],r29
ram:000bbea2  ld.w 0xc[sp],lp
ram:000bbea6  addi 0x10,sp,sp
ram:000bbeaa  jmp [lp]
*/
