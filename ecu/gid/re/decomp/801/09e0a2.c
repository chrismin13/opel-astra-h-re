// FUN_ram_0009e0a2 @ ram:0009e0a2  (252 bytes)

void FUN_ram_0009e0a2(int param_1)

{
  FUN_ram_0008bf60(param_1 + 0xd0,0,0);
  FUN_ram_0008bf60(param_1 + 0x1e0,0,0);
  FUN_ram_0008bf60(param_1 + 0x2f0,0,0);
  FUN_ram_0008bf60(param_1 + 0x400,0,0);
  FUN_ram_0008bf60(param_1 + 0x510,0,0);
  FUN_ram_0008bf60(param_1 + 0x620,0,0);
  FUN_ram_0008c466(param_1 + 0xd0,1,10);
  FUN_ram_0008c466(param_1 + 0x1e0,1,10);
  FUN_ram_0008c466(param_1 + 0x2f0,1,10);
  FUN_ram_0008c466(param_1 + 0x400,1,10);
  FUN_ram_0008c466(param_1 + 0x510,1,10);
  FUN_ram_0008c466(param_1 + 0x620,1,10);
  FUN_ram_0008c312(param_1 + 0xd0,"Fader, Balance");
  FUN_ram_0008c312(param_1 + 0x1e0,"Sound");
  FUN_ram_0008c312(param_1 + 0x2f0,"TA, SDVC");
  FUN_ram_0008c312(param_1 + 0x400,"External In Volume");
  FUN_ram_0008c312(param_1 + 0x510,"On Volume");
  FUN_ram_0008c312(param_1 + 0x620,&DAT_ram_000db2ac);
  return;
}


/* ---- disassembly ----
ram:0009e0a2  add -0x8,sp
ram:0009e0a4  st.w lp,0x4[sp]
ram:0009e0a8  st.w r29,0x0[sp]
ram:0009e0ac  mov r6,r29
ram:0009e0ae  movea 0xd0,r29,r6
ram:0009e0b2  mov 0x0,r7
ram:0009e0b4  mov 0x0,r8
ram:0009e0b6  jarl 0x0008bf60,lp
ram:0009e0ba  movea 0x1e0,r29,r6
ram:0009e0be  mov 0x0,r7
ram:0009e0c0  mov 0x0,r8
ram:0009e0c2  jarl 0x0008bf60,lp
ram:0009e0c6  movea 0x2f0,r29,r6
ram:0009e0ca  mov 0x0,r7
ram:0009e0cc  mov 0x0,r8
ram:0009e0ce  jarl 0x0008bf60,lp
ram:0009e0d2  movea 0x400,r29,r6
ram:0009e0d6  mov 0x0,r7
ram:0009e0d8  mov 0x0,r8
ram:0009e0da  jarl 0x0008bf60,lp
ram:0009e0de  movea 0x510,r29,r6
ram:0009e0e2  mov 0x0,r7
ram:0009e0e4  mov 0x0,r8
ram:0009e0e6  jarl 0x0008bf60,lp
ram:0009e0ea  movea 0x620,r29,r6
ram:0009e0ee  mov 0x0,r7
ram:0009e0f0  mov 0x0,r8
ram:0009e0f2  jarl 0x0008bf60,lp
ram:0009e0f6  movea 0xd0,r29,r6
ram:0009e0fa  mov 0x1,r7
ram:0009e0fc  mov 0xa,r8
ram:0009e0fe  jarl 0x0008c466,lp
ram:0009e102  movea 0x1e0,r29,r6
ram:0009e106  mov 0x1,r7
ram:0009e108  mov 0xa,r8
ram:0009e10a  jarl 0x0008c466,lp
ram:0009e10e  movea 0x2f0,r29,r6
ram:0009e112  mov 0x1,r7
ram:0009e114  mov 0xa,r8
ram:0009e116  jarl 0x0008c466,lp
ram:0009e11a  movea 0x400,r29,r6
ram:0009e11e  mov 0x1,r7
ram:0009e120  mov 0xa,r8
ram:0009e122  jarl 0x0008c466,lp
ram:0009e126  movea 0x510,r29,r6
ram:0009e12a  mov 0x1,r7
ram:0009e12c  mov 0xa,r8
ram:0009e12e  jarl 0x0008c466,lp
ram:0009e132  movea 0x620,r29,r6
ram:0009e136  mov 0x1,r7
ram:0009e138  mov 0xa,r8
ram:0009e13a  jarl 0x0008c466,lp
ram:0009e13e  movea 0xd0,r29,r6
ram:0009e142  mov 0xdb2c4,r7
ram:0009e148  jarl 0x0008c312,lp
ram:0009e14c  movea 0x1e0,r29,r6
ram:0009e150  mov 0xdb2b0,r7
ram:0009e156  jarl 0x0008c312,lp
ram:0009e15a  movea 0x2f0,r29,r6
ram:0009e15e  mov 0xdb2d4,r7
ram:0009e164  jarl 0x0008c312,lp
ram:0009e168  movea 0x400,r29,r6
ram:0009e16c  mov 0xdb2e0,r7
ram:0009e172  jarl 0x0008c312,lp
ram:0009e176  movea 0x510,r29,r6
ram:0009e17a  mov 0xdb2b8,r7
ram:0009e180  jarl 0x0008c312,lp
ram:0009e184  movea 0x620,r29,r6
ram:0009e188  mov 0xdb2ac,r7
ram:0009e18e  jarl 0x0008c312,lp
ram:0009e192  ld.w 0x4[sp],lp
ram:0009e196  ld.w 0x0[sp],r29
ram:0009e19a  add 0x8,sp
ram:0009e19c  jmp [lp]
*/
