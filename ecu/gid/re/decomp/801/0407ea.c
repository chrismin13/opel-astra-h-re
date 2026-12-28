// FUN_ram_000407ea @ ram:000407ea  (48 bytes)

undefined4 FUN_ram_000407ea(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,&sw_vers,0xb);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000407ea  add -0x4,sp
ram:000407ec  st.w lp,0x0[sp]
ram:000407f0  mov r7,r10
ram:000407f2  zxb r9
ram:000407f4  mov r9,r17
ram:000407f6  cmp r0,r17
ram:000407f8  be 0x00040800
ram:000407fa  movea 0x31,r0,r11
ram:000407fe  br 0x00040810
ram:00040800  LAB_ram_00040800: mov r10,r6
ram:00040802  mov 0x8550,r7
ram:00040808  mov 0xb,r8
ram:0004080a  jarl 0x000acbce,lp
ram:0004080e  mov 0x0,r11
ram:00040810  LAB_ram_00040810: mov r11,r10
ram:00040812  ld.w 0x0[sp],lp
ram:00040816  add 0x4,sp
ram:00040818  jmp [lp]
*/
