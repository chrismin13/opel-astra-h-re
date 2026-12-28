// FUN_ram_0007972e @ ram:0007972e  (74 bytes)

undefined4 FUN_ram_0007972e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_00075d98(param_1);
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0007c406(param_1 + 0xb4), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007972e  add -0xc,sp
ram:00079730  st.w lp,0x8[sp]
ram:00079734  st.w r28,0x4[sp]
ram:00079738  st.w r29,0x0[sp]
ram:0007973c  mov r6,r28
ram:0007973e  mov 0x0,r29
ram:00079740  mov r28,r6
ram:00079742  jarl 0x00075d98,lp
ram:00079746  mov r10,r11
ram:00079748  cmp r0,r11
ram:0007974a  be 0x0007975c
ram:0007974c  movea 0xb4,r28,r6
ram:00079750  jarl 0x0007c406,lp
ram:00079754  mov r10,r11
ram:00079756  cmp r0,r11
ram:00079758  be 0x0007975c
ram:0007975a  mov 0x1,r29
ram:0007975c  LAB_ram_0007975c: mov r29,r17
ram:0007975e  zxb r17
ram:00079760  mov r17,r16
ram:00079762  mov r16,r11
ram:00079764  zxb r11
ram:00079766  mov r11,r10
ram:00079768  ld.w 0x8[sp],lp
ram:0007976c  ld.w 0x0[sp],r29
ram:00079770  ld.w 0x4[sp],r28
ram:00079774  add 0xc,sp
ram:00079776  jmp [lp]
*/
