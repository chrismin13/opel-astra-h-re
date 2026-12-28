// CFuMain_DrawPopup @ ram:0009194c  (90 bytes)

/* Draws the popup of the main unit */

void CFuMain_DrawPopup(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    iVar1 = CFuBase_ShowPopup(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build popup\n");
    }
    else {
      *(undefined4 *)(param_1 + 0x2300) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009194c  add -0xc,sp
ram:0009194e  st.w lp,0x8[sp]
ram:00091952  st.w r28,0x4[sp]
ram:00091956  st.w r29,0x0[sp]
ram:0009195a  mov r6,r29
ram:0009195c  mov r7,r28
ram:0009195e  mov r29,r6
ram:00091960  mov 0x1,r7
ram:00091962  jarl 0x0008f6b8,lp
ram:00091966  cmp r0,r10
ram:00091968  be 0x00091996
ram:0009196a  mov r29,r6
ram:0009196c  mov r28,r7
ram:0009196e  jarl 0x0008e714,lp
ram:00091972  cmp r0,r10
ram:00091974  be 0x0009197c
ram:00091976  st.w r28,0x2300[r29]
ram:0009197a  br 0x00091996
ram:0009197c  LAB_ram_0009197c: ld.w 0x5c[r29],r6
ram:00091980  jarl 0x0002e12e,lp
ram:00091984  mov r10,r6
ram:00091986  mov 0x1,r7
ram:00091988  jarl 0x0002e1c2,lp
ram:0009198c  mov 0xd4cc4,r6
ram:00091992  jarl 0x0002e21e,lp
ram:00091996  LAB_ram_00091996: ld.w 0x8[sp],lp
ram:0009199a  ld.w 0x0[sp],r29
ram:0009199e  ld.w 0x4[sp],r28
ram:000919a2  add 0xc,sp
ram:000919a4  jmp [lp]
*/
