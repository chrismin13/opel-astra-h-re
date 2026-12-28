// Swc_OnFrame175 @ ram:000a2448  (328 bytes)

/* 0x175 received: new, same or released button */

void Swc_OnFrame175(void)

{
  int iVar1;
  
  if (DAT_ram_010c1ae1 == '\0') {
    iVar1 = Swc_ReadButton();
    if (iVar1 == 0) {
      alarm_cancel(0xbd,0xd);
      alarm_cancel(0xbe,0xd);
      Swc_ReleaseAll();
    }
    else {
      DAT_ram_010c1ae1 = '\x01';
      DAT_ram_010c1adc = Swc_ReadButton();
      Swc_Dispatch(DAT_ram_010c1adc);
      if ((DAT_ram_010c1adc != 0x83) && (DAT_ram_010c1adc != 0x93)) {
        alarm_set(0xbd,100,0xd);
        alarm_set(0xbe,0xfa,0xd);
      }
    }
  }
  else {
    iVar1 = Swc_ReadButton();
    if (DAT_ram_010c1adc == iVar1) {
      if ((DAT_ram_010c1adc == 0x83) || (DAT_ram_010c1adc == 0x93)) {
        Swc_Dispatch(DAT_ram_010c1adc);
      }
      else {
        alarm_set(0xbe,0xfa,0xd);
      }
    }
    else {
      Swc_ReleaseAll();
      iVar1 = Swc_ReadButton();
      if (iVar1 != 0) {
        DAT_ram_010c1ae1 = '\x01';
        DAT_ram_010c1adc = Swc_ReadButton();
        Swc_Dispatch(DAT_ram_010c1adc);
        if ((DAT_ram_010c1adc != 0x83) && (DAT_ram_010c1adc != 0x93)) {
          alarm_set(0xbd,100,0xd);
          alarm_set(0xbe,0xfa,0xd);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a2448  add -0x4,sp
ram:000a244a  st.w lp,0x0[sp]
ram:000a244e  movhi 0x10c,r0,r17
ram:000a2452  ld.bu 0x1ae1[r17],r17
ram:000a2456  cmp r0,r17
ram:000a2458  be 0x000a250c
ram:000a245a  jarl 0x000a279c,lp
ram:000a245e  movhi 0x10c,r0,r11
ram:000a2462  ld.w 0x1adc[r11],r11
ram:000a2466  cmp r10,r11
ram:000a2468  bne 0x000a24a4
ram:000a246a  movhi 0x10c,r0,r16
ram:000a246e  ld.w 0x1adc[r16],r16
ram:000a2472  addi -0x83,r16,r0
ram:000a2476  be 0x000a2486
ram:000a2478  movhi 0x10c,r0,r15
ram:000a247c  ld.w 0x1adc[r15],r15
ram:000a2480  addi -0x93,r15,r0
ram:000a2484  bne 0x000a2494
ram:000a2486  LAB_ram_000a2486: movhi 0x10c,r0,r6
ram:000a248a  ld.w 0x1adc[r6],r6
ram:000a248e  jarl 0x000a22f6,lp
ram:000a2492  br 0x000a2588
ram:000a2494  LAB_ram_000a2494: movea 0xbe,r0,r6
ram:000a2498  movea 0xfa,r0,r7
ram:000a249c  mov 0xd,r8
ram:000a249e  jarl 0x0003a01e,lp
ram:000a24a2  br 0x000a2588
ram:000a24a4  LAB_ram_000a24a4: jarl 0x000a234a,lp
ram:000a24a8  jarl 0x000a279c,lp
ram:000a24ac  cmp r0,r10
ram:000a24ae  be 0x000a2588
ram:000a24b0  mov 0x1,r14
ram:000a24b2  movhi 0x10c,r0,r1
ram:000a24b6  st.b r14,0x1ae1[r1]
ram:000a24ba  jarl 0x000a279c,lp
ram:000a24be  movhi 0x10c,r0,r1
ram:000a24c2  st.w r10,0x1adc[r1]
ram:000a24c6  movhi 0x10c,r0,r6
ram:000a24ca  ld.w 0x1adc[r6],r6
ram:000a24ce  jarl 0x000a22f6,lp
ram:000a24d2  movhi 0x10c,r0,r13
ram:000a24d6  ld.w 0x1adc[r13],r13
ram:000a24da  addi -0x83,r13,r0
ram:000a24de  be 0x000a2588
ram:000a24e0  movhi 0x10c,r0,r12
ram:000a24e4  ld.w 0x1adc[r12],r12
ram:000a24e8  addi -0x93,r12,r0
ram:000a24ec  be 0x000a2588
ram:000a24ee  movea 0xbd,r0,r6
ram:000a24f2  movea 0x64,r0,r7
ram:000a24f6  mov 0xd,r8
ram:000a24f8  jarl 0x0003a01e,lp
ram:000a24fc  movea 0xbe,r0,r6
ram:000a2500  movea 0xfa,r0,r7
ram:000a2504  mov 0xd,r8
ram:000a2506  jarl 0x0003a01e,lp
ram:000a250a  br 0x000a2588
ram:000a250c  LAB_ram_000a250c: jarl 0x000a279c,lp
ram:000a2510  cmp r0,r10
ram:000a2512  be 0x000a2570
ram:000a2514  mov 0x1,r11
ram:000a2516  movhi 0x10c,r0,r1
ram:000a251a  st.b r11,0x1ae1[r1]
ram:000a251e  jarl 0x000a279c,lp
ram:000a2522  movhi 0x10c,r0,r1
ram:000a2526  st.w r10,0x1adc[r1]
ram:000a252a  movhi 0x10c,r0,r6
ram:000a252e  ld.w 0x1adc[r6],r6
ram:000a2532  jarl 0x000a22f6,lp
ram:000a2536  movhi 0x10c,r0,r10
ram:000a253a  ld.w 0x1adc[r10],r10
ram:000a253e  addi -0x83,r10,r0
ram:000a2542  be 0x000a2588
ram:000a2544  movhi 0x10c,r0,r17
ram:000a2548  ld.w 0x1adc[r17],r17
ram:000a254c  addi -0x93,r17,r0
ram:000a2550  be 0x000a2588
ram:000a2552  movea 0xbd,r0,r6
ram:000a2556  movea 0x64,r0,r7
ram:000a255a  mov 0xd,r8
ram:000a255c  jarl 0x0003a01e,lp
ram:000a2560  movea 0xbe,r0,r6
ram:000a2564  movea 0xfa,r0,r7
ram:000a2568  mov 0xd,r8
ram:000a256a  jarl 0x0003a01e,lp
ram:000a256e  br 0x000a2588
ram:000a2570  LAB_ram_000a2570: movea 0xbd,r0,r6
ram:000a2574  mov 0xd,r7
ram:000a2576  jarl 0x0003a23e,lp
ram:000a257a  movea 0xbe,r0,r6
ram:000a257e  mov 0xd,r7
ram:000a2580  jarl 0x0003a23e,lp
ram:000a2584  jarl 0x000a234a,lp
ram:000a2588  LAB_ram_000a2588: ld.w 0x0[sp],lp
ram:000a258c  add 0x4,sp
ram:000a258e  jmp [lp]
*/
