// WM_Exec1 @ ram:000b4574  (120 bytes)

/* One job: input, keys or paint */

undefined4 WM_Exec1(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_010d4990 != (code *)0x0) {
    (*DAT_ram_010d4990)();
  }
  if (((DAT_ram_010d4870 == (code *)0x0) || (iVar1 = (*DAT_ram_010d4870)(), iVar1 == 0)) &&
     (iVar1 = GUI_PollKeyMsg(), iVar1 == 0)) {
    if ((DAT_ram_010d5575 == '\0') || (DAT_ram_010d4b3e == 0)) {
      uVar2 = 0;
    }
    else {
      wm_draw_next();
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000b4574  add -0x8,sp
ram:000b4576  st.w lp,0x4[sp]
ram:000b457a  st.w r29,0x0[sp]
ram:000b457e  movhi 0x10d,r0,r29
ram:000b4582  ld.w 0x4990[r29],r29
ram:000b4586  cmp r0,r29
ram:000b4588  be 0x000b4594
ram:000b458a  movhi 0xb,r0,lp
ram:000b458e  movea 0x4594,lp,lp
ram:000b4592  jmp [r29]
ram:000b4594  LAB_ram_000b4594: movhi 0x10d,r0,r29
ram:000b4598  ld.w 0x4870[r29],r29
ram:000b459c  cmp r0,r29
ram:000b459e  be 0x000b45ae
ram:000b45a0  movhi 0xb,r0,lp
ram:000b45a4  movea 0x45aa,lp,lp
ram:000b45a8  jmp [r29]
ram:000b45aa  cmp r0,r10
ram:000b45ac  bne 0x000b45b6
ram:000b45ae  LAB_ram_000b45ae: jarl 0x000b50f4,lp
ram:000b45b2  cmp r0,r10
ram:000b45b4  be 0x000b45ba
ram:000b45b6  LAB_ram_000b45b6: mov 0x1,r10
ram:000b45b8  br 0x000b45e0
ram:000b45ba  LAB_ram_000b45ba: movhi 0x10d,r0,r17
ram:000b45be  ld.b 0x5575[r17],r17
ram:000b45c2  andi 0xff,r17,r0
ram:000b45c6  be 0x000b45de
ram:000b45c8  movhi 0x10d,r0,r16
ram:000b45cc  ld.h 0x4b3e[r16],r16
ram:000b45d0  andi 0xffff,r16,r0
ram:000b45d4  be 0x000b45de
ram:000b45d6  jarl 0x000b44f8,lp
ram:000b45da  mov 0x1,r10
ram:000b45dc  br 0x000b45e0
ram:000b45de  LAB_ram_000b45de: mov 0x0,r10
ram:000b45e0  LAB_ram_000b45e0: ld.w 0x0[sp],r29
ram:000b45e4  ld.w 0x4[sp],lp
ram:000b45e8  add 0x8,sp
ram:000b45ea  jmp [lp]
*/
