// FUN_ram_00074082 @ ram:00074082  (236 bytes)

void FUN_ram_00074082(int param_1,char param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = FUN_ram_0002e9d0(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ea64(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT MainCDO";
  }
  else {
    pcVar2 = "MainCDO";
  }
  log_printf("Display Priority State received: is %s\n",pcVar2);
  if ((*(char *)(param_1 + 0x8dd4) == '\0') || (iVar3 = FUN_ram_00091972(param_1,0), iVar3 == 0)) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x10a0) == 0)) {
        FUN_ram_0008e788(*(undefined4 *)(param_1 + 0x1e40),0x100);
        FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 0x1e40),0);
        menu_set_cursor(*(undefined4 *)(param_1 + 0x1e40),1);
        FUN_ram_000741fe(param_1,param_1 + 0x1e38);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        FUN_ram_000741fe(param_1,*(undefined4 *)(param_1 + 0x10a0));
      }
    }
  }
  else if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x10a0) == 0)) {
    FuBC_on_bc_button(param_1);
    *(undefined1 *)(param_1 + 0x52) = 1;
  }
  else {
    FUN_ram_000741fe(param_1,*(undefined4 *)(param_1 + 0x10a0));
  }
  return;
}


/* ---- disassembly ----
ram:00074082  add -0xc,sp
ram:00074084  st.w lp,0x8[sp]
ram:00074088  st.w r28,0x4[sp]
ram:0007408c  st.w r29,0x0[sp]
ram:00074090  mov r6,r29
ram:00074092  mov r7,r28
ram:00074094  zxb r28
ram:00074096  ld.w 0x5c[r29],r6
ram:0007409a  jarl 0x0002e9d0,lp
ram:0007409e  mov r10,r6
ram:000740a0  mov 0x8,r7
ram:000740a2  jarl 0x0002ea64,lp
ram:000740a6  mov r28,r17
ram:000740a8  cmp r0,r17
ram:000740aa  be 0x000740b4
ram:000740ac  mov 0xd4784,r10
ram:000740b2  br 0x000740ba
ram:000740b4  LAB_ram_000740b4: mov 0xd47b4,r10
ram:000740ba  LAB_ram_000740ba: mov r10,r7
ram:000740bc  mov 0xd478c,r6
ram:000740c2  jarl 0x0002eac0,lp
ram:000740c6  movhi 0x1,r29,r18
ram:000740ca  movea -0x722c,r18,r18
ram:000740ce  ld.bu 0x0[r18],r16
ram:000740d2  cmp r0,r16
ram:000740d4  be 0x0007410c
ram:000740d6  mov r29,r6
ram:000740d8  mov 0x0,r7
ram:000740da  jarl 0x00091972,lp
ram:000740de  cmp r0,r10
ram:000740e0  be 0x0007410c
ram:000740e2  ld.bu 0x52[r29],r15
ram:000740e6  cmp r0,r15
ram:000740e8  be 0x000740fe
ram:000740ea  ld.w 0x10a0[r29],r14
ram:000740ee  cmp r0,r14
ram:000740f0  be 0x000740fe
ram:000740f2  mov r29,r6
ram:000740f4  ld.w 0x10a0[r29],r7
ram:000740f8  jarl 0x000741fe,lp
ram:000740fc  br 0x0007415e
ram:000740fe  LAB_ram_000740fe: mov r29,r6
ram:00074100  jarl 0x00074326,lp
ram:00074104  mov 0x1,r13
ram:00074106  st.b r13,0x52[r29]
ram:0007410a  br 0x0007415e
ram:0007410c  LAB_ram_0007410c: mov r28,r12
ram:0007410e  cmp r0,r12
ram:00074110  be 0x0007415e
ram:00074112  ld.bu 0x52[r29],r11
ram:00074116  cmp r0,r11
ram:00074118  be 0x0007412e
ram:0007411a  ld.w 0x10a0[r29],r10
ram:0007411e  cmp r0,r10
ram:00074120  be 0x0007412e
ram:00074122  mov r29,r6
ram:00074124  ld.w 0x10a0[r29],r7
ram:00074128  jarl 0x000741fe,lp
ram:0007412c  br 0x0007415e
ram:0007412e  LAB_ram_0007412e: ld.w 0x1e40[r29],r6
ram:00074132  movea 0x100,r0,r7
ram:00074136  jarl 0x0008e788,lp
ram:0007413a  ld.w 0x1e40[r29],r6
ram:0007413e  mov 0x0,r7
ram:00074140  jarl 0x0008eb4c,lp
ram:00074144  ld.w 0x1e40[r29],r6
ram:00074148  mov 0x1,r7
ram:0007414a  jarl 0x0008e7a0,lp
ram:0007414e  mov r29,r6
ram:00074150  movea 0x1e38,r29,r7
ram:00074154  jarl 0x000741fe,lp
ram:00074158  mov 0x1,r17
ram:0007415a  st.b r17,0x52[r29]
ram:0007415e  LAB_ram_0007415e: ld.w 0x8[sp],lp
ram:00074162  ld.w 0x0[sp],r29
ram:00074166  ld.w 0x4[sp],r28
ram:0007416a  add 0xc,sp
ram:0007416c  jmp [lp]
*/
