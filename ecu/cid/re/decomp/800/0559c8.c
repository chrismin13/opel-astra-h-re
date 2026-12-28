// CMenuCtrlPanel_PrevSelectable @ ram:000559c8  (90 bytes)

uint CMenuCtrlPanel_PrevSelectable(undefined4 param_1,short param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)param_2;
  while (uVar5 = (uint)(char)uVar4, uVar3 = (int)(char)param_2, -1 < (int)uVar5) {
    uVar1 = CCtrlPanel_Item(param_1,uVar4 & 0xff);
    iVar2 = CCtrl_IsSelectable(uVar1);
    uVar3 = uVar5;
    if (iVar2 != 0) break;
    uVar4 = uVar5 - 1;
  }
  return uVar3 & 0xff;
}


/* ---- disassembly ----
ram:000559c8  add -0x10,sp
ram:000559ca  st.w lp,0xc[sp]
ram:000559ce  st.w r27,0x8[sp]
ram:000559d2  st.w r28,0x4[sp]
ram:000559d6  st.w r29,0x0[sp]
ram:000559da  mov r6,r27
ram:000559dc  mov r7,r29
ram:000559de  sxh r29
ram:000559e0  mov r29,r28
ram:000559e2  sxb r28
ram:000559e4  br 0x00055a00
ram:000559e6  LAB_ram_000559e6: mov r27,r6
ram:000559e8  mov r29,r7
ram:000559ea  zxb r7
ram:000559ec  jarl 0x0004c010,lp
ram:000559f0  mov r10,r6
ram:000559f2  jarl 0x0004a82e,lp
ram:000559f6  cmp r0,r10
ram:000559f8  be 0x000559fe
ram:000559fa  mov r29,r28
ram:000559fc  br 0x00055a06
ram:000559fe  LAB_ram_000559fe: add -0x1,r29
ram:00055a00  LAB_ram_00055a00: sxb r29
ram:00055a02  cmp r0,r29
ram:00055a04  bge 0x000559e6
ram:00055a06  LAB_ram_00055a06: zxb r28
ram:00055a08  mov r28,r10
ram:00055a0a  ld.w 0x0[sp],r29
ram:00055a0e  ld.w 0xc[sp],lp
ram:00055a12  ld.w 0x4[sp],r28
ram:00055a16  ld.w 0x8[sp],r27
ram:00055a1a  zxb r10
ram:00055a1c  addi 0x10,sp,sp
ram:00055a20  jmp [lp]
*/
