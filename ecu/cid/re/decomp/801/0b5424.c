// WM_Exec1 @ ram:000b5424  (120 bytes)

/* One job: input, keys or paint */

undefined4 WM_Exec1(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_010d52b8 != (code *)0x0) {
    (*DAT_ram_010d52b8)();
  }
  if (((DAT_ram_010d5198 == (code *)0x0) || (iVar1 = (*DAT_ram_010d5198)(), iVar1 == 0)) &&
     (iVar1 = GUI_PollKeyMsg(), iVar1 == 0)) {
    if ((DAT_ram_010d5e9d == '\0') || (DAT_ram_010d5466 == 0)) {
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
ram:000b5424  add -0x8,sp
ram:000b5426  st.w lp,0x4[sp]
ram:000b542a  st.w r29,0x0[sp]
ram:000b542e  movhi 0x10d,r0,r29
ram:000b5432  ld.w 0x52b8[r29],r29
ram:000b5436  cmp r0,r29
ram:000b5438  be 0x000b5444
ram:000b543a  movhi 0xb,r0,lp
ram:000b543e  movea 0x5444,lp,lp
ram:000b5442  jmp [r29]
ram:000b5444  LAB_ram_000b5444: movhi 0x10d,r0,r29
ram:000b5448  ld.w 0x5198[r29],r29
ram:000b544c  cmp r0,r29
ram:000b544e  be 0x000b545e
ram:000b5450  movhi 0xb,r0,lp
ram:000b5454  movea 0x545a,lp,lp
ram:000b5458  jmp [r29]
ram:000b545a  cmp r0,r10
ram:000b545c  bne 0x000b5466
ram:000b545e  LAB_ram_000b545e: jarl 0x000b5fa4,lp
ram:000b5462  cmp r0,r10
ram:000b5464  be 0x000b546a
ram:000b5466  LAB_ram_000b5466: mov 0x1,r10
ram:000b5468  br 0x000b5490
ram:000b546a  LAB_ram_000b546a: movhi 0x10d,r0,r17
ram:000b546e  ld.b 0x5e9d[r17],r17
ram:000b5472  andi 0xff,r17,r0
ram:000b5476  be 0x000b548e
ram:000b5478  movhi 0x10d,r0,r16
ram:000b547c  ld.h 0x5466[r16],r16
ram:000b5480  andi 0xffff,r16,r0
ram:000b5484  be 0x000b548e
ram:000b5486  jarl 0x000b53a8,lp
ram:000b548a  mov 0x1,r10
ram:000b548c  br 0x000b5490
ram:000b548e  LAB_ram_000b548e: mov 0x0,r10
ram:000b5490  LAB_ram_000b5490: ld.w 0x0[sp],r29
ram:000b5494  ld.w 0x4[sp],lp
ram:000b5498  add 0x8,sp
ram:000b549a  jmp [lp]
*/
