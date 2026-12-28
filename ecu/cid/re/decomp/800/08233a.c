// CTimerOptMenu_ctor @ ram:0008233a  (172 bytes)

/* Constructor */

undefined4 * CTimerOptMenu_ctor(undefined4 *param_1)

{
  undefined2 uStack_a;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x13c), param_1 != (undefined4 *)0x0)) {
    CWodMenu_ctor(param_1);
    *param_1 = &CTimerOptMenu_vt;
    cxx_vec_new_default(param_1 + 9,1,0x118,CTimerOptMenuEntry_ctor);
    uStack_a = DAT_ram_000d2688;
    *(undefined1 *)(param_1 + 10) = 1;
    CWodItem_SetAttribute(param_1 + 9,0);
    CWodTextItem_SetText(param_1 + 9,&uStack_a,1);
    param_1[0x4e] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    CWodMenu_SetAttribute(param_1,0x40);
    CWodMenu_AddEntry(param_1,param_1 + 9);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008233a  add -0xc,sp
ram:0008233c  st.w lp,0x8[sp]
ram:00082340  st.w r29,0x4[sp]
ram:00082344  mov r6,r29
ram:00082346  cmp r0,r29
ram:00082348  bne 0x0008235a
ram:0008234a  movea 0x13c,r0,r6
ram:0008234e  jarl 0x000afbec,lp
ram:00082352  mov r10,r11
ram:00082354  mov r11,r29
ram:00082356  cmp r0,r29
ram:00082358  be 0x000823d6
ram:0008235a  LAB_ram_0008235a: mov r29,r6
ram:0008235c  jarl 0x0008c42a,lp
ram:00082360  mov 0xd26d4,r17
ram:00082366  st.w r17,0x0[r29]
ram:0008236a  movea 0x24,r29,r6
ram:0008236e  mov 0x81e50,r9
ram:00082374  mov 0x1,r7
ram:00082376  movea 0x118,r0,r8
ram:0008237a  jarl 0x000af85e,lp
ram:0008237e  movhi 0xd,r0,r16
ram:00082382  ld.hu 0x2688[r16],r16
ram:00082386  st.h r16,0x2[sp]
ram:0008238a  movea 0x24,r29,r10
ram:0008238e  mov 0x1,r15
ram:00082390  st.b r15,0x4[r10]
ram:00082394  movea 0x24,r29,r6
ram:00082398  mov 0x0,r7
ram:0008239a  jarl 0x00089aea,lp
ram:0008239e  movea 0x24,r29,r6
ram:000823a2  movea 0x2,sp,r7
ram:000823a6  mov 0x1,r8
ram:000823a8  jarl 0x00089ca6,lp
ram:000823ac  movea 0x24,r29,r10
ram:000823b0  st.w r29,0x114[r10]
ram:000823b4  mov 0x1,r14
ram:000823b6  st.b r14,0x7[r29]
ram:000823ba  mov r29,r6
ram:000823bc  mov 0x1,r7
ram:000823be  jarl 0x0008c4e6,lp
ram:000823c2  mov r29,r6
ram:000823c4  movea 0x40,r0,r7
ram:000823c8  jarl 0x0008c4ce,lp
ram:000823cc  mov r29,r6
ram:000823ce  movea 0x24,r29,r7
ram:000823d2  jarl 0x0008c49c,lp
ram:000823d6  LAB_ram_000823d6: mov r29,r11
ram:000823d8  mov r11,r10
ram:000823da  ld.w 0x8[sp],lp
ram:000823de  ld.w 0x4[sp],r29
ram:000823e2  add 0xc,sp
ram:000823e4  jmp [lp]
*/
