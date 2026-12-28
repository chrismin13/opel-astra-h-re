// FUN_ram_000bec3a @ ram:000bec3a  (54 bytes)

undefined4 FUN_ram_000bec3a(undefined4 param_1)

{
  undefined4 uVar1;
  
  FUN_ram_000c0950();
  uVar1 = FUN_ram_000bea18(param_1);
  FUN_ram_000c094e();
  return uVar1;
}


/* ---- disassembly ----
ram:000bec3a  add -0xc,sp
ram:000bec3c  st.w lp,0x8[sp]
ram:000bec40  st.w r28,0x4[sp]
ram:000bec44  addi 0x4,sp,r28
ram:000bec48  st.w r29,0x0[sp]
ram:000bec4c  mov r6,r29
ram:000bec4e  jarl 0x000c0950,lp
ram:000bec52  mov r29,r6
ram:000bec54  jarl 0x000bea18,lp
ram:000bec58  mov r10,r29
ram:000bec5a  jarl 0x000c094e,lp
ram:000bec5e  mov r29,r10
ram:000bec60  ld.w 0x0[sp],r29
ram:000bec64  ld.w 0x8[sp],lp
ram:000bec68  ld.w 0x4[sp],r28
ram:000bec6c  add 0xc,sp
ram:000bec6e  jmp [lp]
*/
