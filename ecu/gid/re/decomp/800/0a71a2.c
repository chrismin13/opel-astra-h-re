// FUN_ram_000a71a2 @ ram:000a71a2  (84 bytes)

void FUN_ram_000a71a2(char param_1,undefined2 param_2,undefined1 param_3)

{
  if (param_1 == '\0') {
    DAT_ram_010418e3 = 0;
    FUN_ram_000a5944(DAT_ram_010418cc);
  }
  else {
    DAT_ram_010418d4 = param_2;
    DAT_ram_010418e2 = param_3;
    FUN_ram_000a5944(3);
    DAT_ram_010418e3 = 1;
  }
  FUN_ram_000a5d24();
  return;
}


/* ---- disassembly ----
ram:000a71a2  add -0x4,sp
ram:000a71a4  st.w lp,0x0[sp]
ram:000a71a8  zxb r6
ram:000a71aa  zxh r7
ram:000a71ac  zxb r8
ram:000a71ae  mov r6,r17
ram:000a71b0  cmp r0,r17
ram:000a71b2  be 0x000a71d6
ram:000a71b4  movhi 0x104,r0,r1
ram:000a71b8  st.h r7,0x18d4[r1]
ram:000a71bc  movhi 0x104,r0,r1
ram:000a71c0  st.b r8,0x18e2[r1]
ram:000a71c4  mov 0x3,r6
ram:000a71c6  jarl 0x000a5944,lp
ram:000a71ca  mov 0x1,r16
ram:000a71cc  movhi 0x104,r0,r1
ram:000a71d0  st.b r16,0x18e3[r1]
ram:000a71d4  br 0x000a71ea
ram:000a71d6  LAB_ram_000a71d6: movhi 0x104,r0,r1
ram:000a71da  st.b r0,0x18e3[r1]
ram:000a71de  movhi 0x104,r0,r6
ram:000a71e2  ld.w 0x18cc[r6],r6
ram:000a71e6  jarl 0x000a5944,lp
ram:000a71ea  LAB_ram_000a71ea: jarl 0x000a5d24,lp
ram:000a71ee  ld.w 0x0[sp],lp
ram:000a71f2  add 0x4,sp
ram:000a71f4  jmp [lp]
*/
