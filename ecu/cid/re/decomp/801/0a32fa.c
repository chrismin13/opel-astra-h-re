// Swc_OnFrame175 @ ram:000a32fa  (328 bytes)

/* 0x175 received: new, same or released button */

void Swc_OnFrame175(void)

{
  int iVar1;
  
  if (DAT_ram_010c2409 == '\0') {
    iVar1 = Swc_ReadButton();
    if (iVar1 == 0) {
      alarm_cancel(0xbd,0xd);
      alarm_cancel(0xbe,0xd);
      Swc_ReleaseAll();
    }
    else {
      DAT_ram_010c2409 = '\x01';
      DAT_ram_010c2404 = Swc_ReadButton();
      Swc_Dispatch(DAT_ram_010c2404);
      if ((DAT_ram_010c2404 != 0x83) && (DAT_ram_010c2404 != 0x93)) {
        alarm_set(0xbd,100,0xd);
        alarm_set(0xbe,0xfa,0xd);
      }
    }
  }
  else {
    iVar1 = Swc_ReadButton();
    if (DAT_ram_010c2404 == iVar1) {
      if ((DAT_ram_010c2404 == 0x83) || (DAT_ram_010c2404 == 0x93)) {
        Swc_Dispatch(DAT_ram_010c2404);
      }
      else {
        alarm_set(0xbe,0xfa,0xd);
      }
    }
    else {
      Swc_ReleaseAll();
      iVar1 = Swc_ReadButton();
      if (iVar1 != 0) {
        DAT_ram_010c2409 = '\x01';
        DAT_ram_010c2404 = Swc_ReadButton();
        Swc_Dispatch(DAT_ram_010c2404);
        if ((DAT_ram_010c2404 != 0x83) && (DAT_ram_010c2404 != 0x93)) {
          alarm_set(0xbd,100,0xd);
          alarm_set(0xbe,0xfa,0xd);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a32fa  add -0x4,sp
ram:000a32fc  st.w lp,0x0[sp]
ram:000a3300  movhi 0x10c,r0,r17
ram:000a3304  ld.bu 0x2409[r17],r17
ram:000a3308  cmp r0,r17
ram:000a330a  be 0x000a33be
ram:000a330c  jarl 0x000a364e,lp
ram:000a3310  movhi 0x10c,r0,r11
ram:000a3314  ld.w 0x2404[r11],r11
ram:000a3318  cmp r10,r11
ram:000a331a  bne 0x000a3356
ram:000a331c  movhi 0x10c,r0,r16
ram:000a3320  ld.w 0x2404[r16],r16
ram:000a3324  addi -0x83,r16,r0
ram:000a3328  be 0x000a3338
ram:000a332a  movhi 0x10c,r0,r15
ram:000a332e  ld.w 0x2404[r15],r15
ram:000a3332  addi -0x93,r15,r0
ram:000a3336  bne 0x000a3346
ram:000a3338  LAB_ram_000a3338: movhi 0x10c,r0,r6
ram:000a333c  ld.w 0x2404[r6],r6
ram:000a3340  jarl 0x000a31a8,lp
ram:000a3344  br 0x000a343a
ram:000a3346  LAB_ram_000a3346: movea 0xbe,r0,r6
ram:000a334a  movea 0xfa,r0,r7
ram:000a334e  mov 0xd,r8
ram:000a3350  jarl 0x0003a03c,lp
ram:000a3354  br 0x000a343a
ram:000a3356  LAB_ram_000a3356: jarl 0x000a31fc,lp
ram:000a335a  jarl 0x000a364e,lp
ram:000a335e  cmp r0,r10
ram:000a3360  be 0x000a343a
ram:000a3362  mov 0x1,r14
ram:000a3364  movhi 0x10c,r0,r1
ram:000a3368  st.b r14,0x2409[r1]
ram:000a336c  jarl 0x000a364e,lp
ram:000a3370  movhi 0x10c,r0,r1
ram:000a3374  st.w r10,0x2404[r1]
ram:000a3378  movhi 0x10c,r0,r6
ram:000a337c  ld.w 0x2404[r6],r6
ram:000a3380  jarl 0x000a31a8,lp
ram:000a3384  movhi 0x10c,r0,r13
ram:000a3388  ld.w 0x2404[r13],r13
ram:000a338c  addi -0x83,r13,r0
ram:000a3390  be 0x000a343a
ram:000a3392  movhi 0x10c,r0,r12
ram:000a3396  ld.w 0x2404[r12],r12
ram:000a339a  addi -0x93,r12,r0
ram:000a339e  be 0x000a343a
ram:000a33a0  movea 0xbd,r0,r6
ram:000a33a4  movea 0x64,r0,r7
ram:000a33a8  mov 0xd,r8
ram:000a33aa  jarl 0x0003a03c,lp
ram:000a33ae  movea 0xbe,r0,r6
ram:000a33b2  movea 0xfa,r0,r7
ram:000a33b6  mov 0xd,r8
ram:000a33b8  jarl 0x0003a03c,lp
ram:000a33bc  br 0x000a343a
ram:000a33be  LAB_ram_000a33be: jarl 0x000a364e,lp
ram:000a33c2  cmp r0,r10
ram:000a33c4  be 0x000a3422
ram:000a33c6  mov 0x1,r11
ram:000a33c8  movhi 0x10c,r0,r1
ram:000a33cc  st.b r11,0x2409[r1]
ram:000a33d0  jarl 0x000a364e,lp
ram:000a33d4  movhi 0x10c,r0,r1
ram:000a33d8  st.w r10,0x2404[r1]
ram:000a33dc  movhi 0x10c,r0,r6
ram:000a33e0  ld.w 0x2404[r6],r6
ram:000a33e4  jarl 0x000a31a8,lp
ram:000a33e8  movhi 0x10c,r0,r10
ram:000a33ec  ld.w 0x2404[r10],r10
ram:000a33f0  addi -0x83,r10,r0
ram:000a33f4  be 0x000a343a
ram:000a33f6  movhi 0x10c,r0,r17
ram:000a33fa  ld.w 0x2404[r17],r17
ram:000a33fe  addi -0x93,r17,r0
ram:000a3402  be 0x000a343a
ram:000a3404  movea 0xbd,r0,r6
ram:000a3408  movea 0x64,r0,r7
ram:000a340c  mov 0xd,r8
ram:000a340e  jarl 0x0003a03c,lp
ram:000a3412  movea 0xbe,r0,r6
ram:000a3416  movea 0xfa,r0,r7
ram:000a341a  mov 0xd,r8
ram:000a341c  jarl 0x0003a03c,lp
ram:000a3420  br 0x000a343a
ram:000a3422  LAB_ram_000a3422: movea 0xbd,r0,r6
ram:000a3426  mov 0xd,r7
ram:000a3428  jarl 0x0003a25c,lp
ram:000a342c  movea 0xbe,r0,r6
ram:000a3430  mov 0xd,r7
ram:000a3432  jarl 0x0003a25c,lp
ram:000a3436  jarl 0x000a31fc,lp
ram:000a343a  LAB_ram_000a343a: ld.w 0x0[sp],lp
ram:000a343e  add 0x4,sp
ram:000a3440  jmp [lp]
*/
