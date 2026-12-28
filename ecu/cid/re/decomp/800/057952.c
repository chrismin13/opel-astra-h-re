// CPageCtrlPanel_ShowAll @ ram:00057952  (98 bytes)

void CPageCtrlPanel_ShowAll(int param_1)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 1; (int)uVar2 < (int)(*(byte *)(param_1 + 0x17d) - 1); uVar2 = uVar2 + 1) {
    iVar1 = CCtrlPanel_Item(param_1,uVar2 & 0xff);
    *(undefined1 *)(iVar1 + 0x74) = 0;
    if (*(char *)(iVar1 + 0x69) == '\0') {
      (**(code **)(*(int *)(iVar1 + 0x2c) + 0x14))
                (*(short *)(*(int *)(iVar1 + 0x2c) + 0x10) + iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057952  add -0xc,sp
ram:00057954  st.w lp,0x8[sp]
ram:00057958  st.w r28,0x4[sp]
ram:0005795c  st.w r29,0x0[sp]
ram:00057960  mov r6,r28
ram:00057962  mov 0x1,r29
ram:00057964  br 0x00057998
ram:00057966  LAB_ram_00057966: mov r28,r6
ram:00057968  mov r29,r7
ram:0005796a  zxb r7
ram:0005796c  jarl 0x0004c010,lp
ram:00057970  mov r10,r11
ram:00057972  ld.bu 0x69[r11],r15
ram:00057976  st.b r0,0x74[r11]
ram:0005797a  cmp r0,r15
ram:0005797c  bne 0x00057996
ram:0005797e  ld.w 0x2c[r11],r10
ram:00057982  ld.h 0x10[r10],r13
ram:00057986  ld.w 0x14[r10],r12
ram:0005798a  mov 0x57996,lp
ram:00057990  mov r13,r6
ram:00057992  add r11,r6
ram:00057994  jmp [r12]
ram:00057996  LAB_ram_00057996: add 0x1,r29
ram:00057998  LAB_ram_00057998: ld.bu 0x17d[r28],r11
ram:0005799c  addi -0x1,r11,r10
ram:000579a0  cmp r10,r29
ram:000579a2  blt 0x00057966
ram:000579a4  ld.w 0x4[sp],r28
ram:000579a8  ld.w 0x0[sp],r29
ram:000579ac  ld.w 0x8[sp],lp
ram:000579b0  add 0xc,sp
ram:000579b2  jmp [lp]
*/
