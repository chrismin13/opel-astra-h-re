// FUN_ram_00026520 @ ram:00026520  (66 bytes)

void FUN_ram_00026520(void)

{
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined2 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0x800;
  uStack_10 = 8;
  uStack_8 = 0xb;
  cs_post_message(0xbf,auStack_14,0x10);
  FUN_ram_0003a638(0x2f,0,0);
  return;
}


/* ---- disassembly ----
ram:00026520  addi -0x14,sp,sp
ram:00026524  st.w lp,0x10[sp]
ram:00026528  movea 0x800,r0,r17
ram:0002652c  st.h r17,0x8[sp]
ram:00026530  mov 0x8,r16
ram:00026532  st.w r16,0x4[sp]
ram:00026536  mov 0xb,r15
ram:00026538  st.w r15,0xc[sp]
ram:0002653c  movea 0x0,sp,r7
ram:00026540  movea 0xbf,r0,r6
ram:00026544  movea 0x10,r0,r8
ram:00026548  jarl 0x0003a4e6,lp
ram:0002654c  movea 0x2f,r0,r6
ram:00026550  mov 0x0,r7
ram:00026552  mov 0x0,r8
ram:00026554  jarl 0x0003a638,lp
ram:00026558  ld.w 0x10[sp],lp
ram:0002655c  addi 0x14,sp,sp
ram:00026560  jmp [lp]
*/
