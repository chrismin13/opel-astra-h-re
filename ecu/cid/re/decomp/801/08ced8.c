// CWodMenu_ctor @ ram:0008ced8  (114 bytes)

/* Constructor */

undefined4 * CWodMenu_ctor(undefined4 *param_1)

{
  uint uVar1;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x24), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CWodMenuBase_vt;
    *param_1 = &CWodMenu_vt;
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    *(undefined1 *)((int)param_1 + 7) = 0;
    *(undefined2 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 10) = 0;
    uVar1 = 0;
    do {
      param_1[uVar1 + 3] = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008ced8  add -0x4,sp
ram:0008ceda  st.w lp,0x0[sp]
ram:0008cede  cmp r0,r6
ram:0008cee0  bne 0x0008cef2
ram:0008cee2  movea 0x24,r0,r6
ram:0008cee6  jarl 0x000b0a9c,lp
ram:0008ceea  mov r10,r11
ram:0008ceec  mov r11,r6
ram:0008ceee  cmp r0,r6
ram:0008cef0  be 0x0008cf3e
ram:0008cef2  LAB_ram_0008cef2: mov 0xd5618,r17
ram:0008cef8  st.w r17,0x0[r6]
ram:0008cefc  mov 0xd5630,r16
ram:0008cf02  st.w r16,0x0[r6]
ram:0008cf06  mov 0x1,r15
ram:0008cf08  st.b r15,0x4[r6]
ram:0008cf0c  st.b r0,0x5[r6]
ram:0008cf10  st.b r0,0x6[r6]
ram:0008cf14  st.b r0,0x7[r6]
ram:0008cf18  st.h r0,0x8[r6]
ram:0008cf1c  st.b r0,0xa[r6]
ram:0008cf20  mov 0x0,r15
ram:0008cf22  LAB_ram_0008cf22: mov r15,r13
ram:0008cf24  shl 0x2,r13
ram:0008cf26  mov r13,r14
ram:0008cf28  movea 0xc,r6,r11
ram:0008cf2c  mov r14,r12
ram:0008cf2e  add r11,r12
ram:0008cf30  st.w r0,0x0[r12]
ram:0008cf34  add 0x1,r15
ram:0008cf36  zxb r15
ram:0008cf38  mov r15,r10
ram:0008cf3a  cmp 0x6,r10
ram:0008cf3c  bc 0x0008cf22
ram:0008cf3e  LAB_ram_0008cf3e: mov r6,r11
ram:0008cf40  mov r11,r10
ram:0008cf42  ld.w 0x0[sp],lp
ram:0008cf46  add 0x4,sp
ram:0008cf48  jmp [lp]
*/
