// Swc_Dispatch @ ram:000a22f6  (84 bytes)

/* Roller or button */

void Swc_Dispatch(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Swc_ButtonIndex(param_1);
  if (iVar1 == 2) {
    Swc_OnRoller(2,swc_left_roller & 0x1f);
  }
  else if (iVar1 == 6) {
    Swc_OnRoller(6,DAT_ram_010d41f7 & 0x1f);
  }
  else {
    Swc_OnButton(iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a22f6  add -0x4,sp
ram:000a22f8  st.w lp,0x0[sp]
ram:000a22fc  mov r6,r10
ram:000a22fe  mov r10,r6
ram:000a2300  jarl 0x000a287e,lp
ram:000a2304  cmp 0x2,r10
ram:000a2306  bne 0x000a2320
ram:000a2308  mov r10,r6
ram:000a230a  movhi 0x10d,r0,r17
ram:000a230e  ld.bu 0x41f6[r17],r17
ram:000a2312  andi 0x1f,r17,r17
ram:000a2316  mov r17,r16
ram:000a2318  mov r16,r7
ram:000a231a  jarl 0x000a21e2,lp
ram:000a231e  br 0x000a2342
ram:000a2320  LAB_ram_000a2320: cmp 0x6,r10
ram:000a2322  bne 0x000a233c
ram:000a2324  mov r10,r6
ram:000a2326  movhi 0x10d,r0,r15
ram:000a232a  ld.bu 0x41f7[r15],r15
ram:000a232e  andi 0x1f,r15,r15
ram:000a2332  mov r15,r14
ram:000a2334  mov r14,r7
ram:000a2336  jarl 0x000a21e2,lp
ram:000a233a  br 0x000a2342
ram:000a233c  LAB_ram_000a233c: mov r10,r6
ram:000a233e  jarl 0x000a2270,lp
ram:000a2342  LAB_ram_000a2342: ld.w 0x0[sp],lp
ram:000a2346  add 0x4,sp
ram:000a2348  jmp [lp]
*/
