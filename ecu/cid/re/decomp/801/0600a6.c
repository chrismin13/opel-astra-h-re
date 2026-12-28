// CListItem_HandleTemplate @ ram:000600a6  (108 bytes)

/* style byte 10: 1 outline, 2 filled */

undefined4 CListItem_HandleTemplate(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CTextBase_HandleTemplate();
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      memcpy(param_1 + 0xc0,*(int *)(param_2 + 4),8);
    }
    iVar1 = *(int *)(param_2 + 4);
    *(undefined1 *)(param_1 + 0x6a) = 0;
    iVar1 = (int)*(char *)(iVar1 + 10);
    *(undefined4 *)(param_1 + 0x98) = 0;
    uVar2 = 1;
    if ((iVar1 == 2) || (iVar1 == 1)) {
      *(int *)(param_1 + 0x98) = iVar1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000600a6  add -0x10,sp
ram:000600a8  st.w lp,0xc[sp]
ram:000600ac  st.w r27,0x8[sp]
ram:000600b0  st.w r28,0x4[sp]
ram:000600b4  st.w r29,0x0[sp]
ram:000600b8  mov 0x0,r27
ram:000600ba  mov r6,r29
ram:000600bc  mov r7,r28
ram:000600be  jarl 0x000607e8,lp
ram:000600c2  cmp r0,r10
ram:000600c4  be 0x000600f8
ram:000600c6  ld.w 0x4[r28],r7
ram:000600ca  cmp r0,r7
ram:000600cc  be 0x000600d8
ram:000600ce  movea 0xc0,r29,r6
ram:000600d2  mov 0x8,r8
ram:000600d4  jarl 0x000aacf8,lp
ram:000600d8  LAB_ram_000600d8: ld.w 0x4[r28],r11
ram:000600dc  st.b r0,0x6a[r29]
ram:000600e0  ld.b 0xa[r11],r11
ram:000600e4  st.w r0,0x98[r29]
ram:000600e8  mov 0x1,r27
ram:000600ea  mov r11,r10
ram:000600ec  cmp 0x2,r10
ram:000600ee  be 0x000600f4
ram:000600f0  cmp 0x1,r10
ram:000600f2  bne 0x000600f8
ram:000600f4  LAB_ram_000600f4: st.w r10,0x98[r29]
ram:000600f8  LAB_ram_000600f8: ld.w 0x4[sp],r28
ram:000600fc  ld.w 0x0[sp],r29
ram:00060100  ld.w 0xc[sp],lp
ram:00060104  mov r27,r10
ram:00060106  ld.w 0x8[sp],r27
ram:0006010a  zxb r10
ram:0006010c  addi 0x10,sp,sp
ram:00060110  jmp [lp]
*/
