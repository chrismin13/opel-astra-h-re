// FUN_ram_000545e0 @ ram:000545e0  (82 bytes)

undefined4 FUN_ram_000545e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_000545cc();
  if (((iVar1 != 0) && ((int)(uint)**(ushort **)(param_1 + 0x14) <= param_2)) &&
     (param_2 < (int)(uint)(*(ushort **)(param_1 + 0x14))[1])) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000545e0  add -0x10,sp
ram:000545e2  st.w lp,0xc[sp]
ram:000545e6  st.w r27,0x8[sp]
ram:000545ea  st.w r28,0x4[sp]
ram:000545ee  st.w r29,0x0[sp]
ram:000545f2  mov 0x0,r29
ram:000545f4  mov r6,r27
ram:000545f6  mov r7,r28
ram:000545f8  jarl 0x000545cc,lp
ram:000545fc  cmp r0,r10
ram:000545fe  be 0x00054616
ram:00054600  ld.w 0x14[r27],r10
ram:00054604  ld.hu 0x0[r10],r17
ram:00054608  cmp r17,r28
ram:0005460a  blt 0x00054616
ram:0005460c  ld.hu 0x2[r10],r16
ram:00054610  cmp r16,r28
ram:00054612  bge 0x00054616
ram:00054614  mov 0x1,r29
ram:00054616  LAB_ram_00054616: zxb r29
ram:00054618  mov r29,r10
ram:0005461a  ld.w 0x0[sp],r29
ram:0005461e  ld.w 0xc[sp],lp
ram:00054622  ld.w 0x4[sp],r28
ram:00054626  ld.w 0x8[sp],r27
ram:0005462a  zxb r10
ram:0005462c  addi 0x10,sp,sp
ram:00054630  jmp [lp]
*/
