// CMenuCtrlPanel_ApplyLayout @ ram:00055566  (148 bytes)

void CMenuCtrlPanel_ApplyLayout(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  byte bVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  psVar2 = *(short **)(param_1 + 0x184);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x3c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x38) + param_1,(int)*psVar2,(int)psVar2[1],
             psVar2[2],psVar2[3]);
  bVar3 = 0;
  do {
    uStack_10 = Tpl_MenuItemN(&g_template_db,*(undefined4 *)(param_1 + 0x184),bVar3);
    uStack_14 = 3;
    uVar1 = CCtrlPanel_Item(param_1,bVar3 + 1);
    CCtrl_ApplyTemplate(uVar1,&uStack_14);
    bVar3 = bVar3 + 1;
  } while (bVar3 < 6);
  return;
}


/* ---- disassembly ----
ram:00055566  addi -0x18,sp,sp
ram:0005556a  st.w lp,0x14[sp]
ram:0005556e  st.w r29,0xc[sp]
ram:00055572  st.w r28,0x10[sp]
ram:00055576  mov r6,r28
ram:00055578  ld.w 0x2c[r28],r10
ram:0005557c  ld.w 0x184[r28],r11
ram:00055580  mov 0x555ae,lp
ram:00055586  ld.h 0x38[r10],r16
ram:0005558a  ld.h 0x0[r11],r15
ram:0005558e  ld.hu 0x6[r11],r12
ram:00055592  ld.h 0x2[r11],r14
ram:00055596  mov r16,r6
ram:00055598  add r28,r6
ram:0005559a  ld.hu 0x4[r11],r13
ram:0005559e  st.w r12,0x0[sp]
ram:000555a2  ld.w 0x3c[r10],r11
ram:000555a6  mov r15,r7
ram:000555a8  mov r13,r9
ram:000555aa  mov r14,r8
ram:000555ac  jmp [r11]
ram:000555ae  mov 0x0,r29
ram:000555b0  LAB_ram_000555b0: ld.w 0x184[r28],r7
ram:000555b4  mov 0x10a9130,r6
ram:000555ba  mov r29,r8
ram:000555bc  jarl 0x0005d9f4,lp
ram:000555c0  mov 0x3,r17
ram:000555c2  st.w r17,0x4[sp]
ram:000555c6  st.w r10,0x8[sp]
ram:000555ca  mov r28,r6
ram:000555cc  addi 0x1,r29,r7
ram:000555d0  zxb r7
ram:000555d2  jarl 0x0004c11a,lp
ram:000555d6  mov r10,r6
ram:000555d8  movea 0x4,sp,r7
ram:000555dc  jarl 0x0004a9cc,lp
ram:000555e0  add 0x1,r29
ram:000555e2  zxb r29
ram:000555e4  cmp 0x6,r29
ram:000555e6  bc 0x000555b0
ram:000555e8  ld.w 0x10[sp],r28
ram:000555ec  ld.w 0xc[sp],r29
ram:000555f0  ld.w 0x14[sp],lp
ram:000555f4  addi 0x18,sp,sp
ram:000555f8  jmp [lp]
*/
