// FUN_ram_000a94e2 @ ram:000a94e2  (102 bytes)

void FUN_ram_000a94e2(undefined1 param_1)

{
  uint uVar1;
  
  FUN_ram_000a947a(param_1);
  uVar1 = FUN_ram_000a9eda(0);
  FUN_ram_000a9e68(0,uVar1 | 0x60);
  FUN_ram_000a9e68(2,1);
  FUN_ram_000a9e68(1,0x68);
  FUN_ram_00038422(&DAT_ram_0107156c);
  DAT_ram_01041990 = 0;
  FUN_ram_000a9dec();
  FUN_ram_000a9e06();
  FUN_ram_000a9e20();
  DAT_ram_010027e2 = 0;
  return;
}


/* ---- disassembly ----
ram:000a94e2  add -0x4,sp
ram:000a94e4  st.w lp,0x0[sp]
ram:000a94e8  mov r6,r10
ram:000a94ea  zxb r10
ram:000a94ec  mov r10,r17
ram:000a94ee  mov r17,r6
ram:000a94f0  jarl 0x000a947a,lp
ram:000a94f4  mov 0x0,r6
ram:000a94f6  jarl 0x000a9eda,lp
ram:000a94fa  ori 0x60,r10,r10
ram:000a94fe  mov r10,r16
ram:000a9500  mov r16,r7
ram:000a9502  mov 0x0,r6
ram:000a9504  jarl 0x000a9e68,lp
ram:000a9508  mov 0x2,r6
ram:000a950a  mov 0x1,r7
ram:000a950c  jarl 0x000a9e68,lp
ram:000a9510  mov 0x1,r6
ram:000a9512  movea 0x68,r0,r7
ram:000a9516  jarl 0x000a9e68,lp
ram:000a951a  mov 0x107156c,r6
ram:000a9520  jarl 0x00038422,lp
ram:000a9524  movhi 0x104,r0,r1
ram:000a9528  st.b r0,0x1990[r1]
ram:000a952c  jarl 0x000a9dec,lp
ram:000a9530  jarl 0x000a9e06,lp
ram:000a9534  jarl 0x000a9e20,lp
ram:000a9538  movhi 0x100,r0,r1
ram:000a953c  st.b r0,0x27e2[r1]
ram:000a9540  ld.w 0x0[sp],lp
ram:000a9544  add 0x4,sp
ram:000a9546  jmp [lp]
*/
