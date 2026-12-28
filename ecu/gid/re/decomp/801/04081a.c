// FUN_ram_0004081a @ ram:0004081a  (50 bytes)

undefined4 FUN_ram_0004081a(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  
  if (param_4 == '\0') {
    FUN_ram_000acbce(param_2,DAT_ram_01000278,5);
    uVar1 = 0;
  }
  else {
    uVar1 = 0x31;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004081a  add -0x4,sp
ram:0004081c  st.w lp,0x0[sp]
ram:00040820  mov r7,r10
ram:00040822  zxb r9
ram:00040824  mov r9,r17
ram:00040826  cmp r0,r17
ram:00040828  be 0x00040830
ram:0004082a  movea 0x31,r0,r11
ram:0004082e  br 0x00040842
ram:00040830  LAB_ram_00040830: mov r10,r6
ram:00040832  movhi 0x100,r0,r7
ram:00040836  ld.w 0x278[r7],r7
ram:0004083a  mov 0x5,r8
ram:0004083c  jarl 0x000acbce,lp
ram:00040840  mov 0x0,r11
ram:00040842  LAB_ram_00040842: mov r11,r10
ram:00040844  ld.w 0x0[sp],lp
ram:00040848  add 0x4,sp
ram:0004084a  jmp [lp]
*/
