// CTimerOptMenu_ctor @ ram:00082de8  (172 bytes)

/* Constructor */

undefined4 * CTimerOptMenu_ctor(undefined4 *param_1)

{
  undefined2 uStack_a;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x13c), param_1 != (undefined4 *)0x0)) {
    CWodMenu_ctor(param_1);
    *param_1 = &CTimerOptMenu_vt;
    cxx_vec_new_default(param_1 + 9,1,0x118,CTimerOptMenuEntry_ctor);
    uStack_a = DAT_ram_000d3818;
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
ram:00082de8  add -0xc,sp
ram:00082dea  st.w lp,0x8[sp]
ram:00082dee  st.w r29,0x4[sp]
ram:00082df2  mov r6,r29
ram:00082df4  cmp r0,r29
ram:00082df6  bne 0x00082e08
ram:00082df8  movea 0x13c,r0,r6
ram:00082dfc  jarl 0x000b0a9c,lp
ram:00082e00  mov r10,r11
ram:00082e02  mov r11,r29
ram:00082e04  cmp r0,r29
ram:00082e06  be 0x00082e84
ram:00082e08  LAB_ram_00082e08: mov r29,r6
ram:00082e0a  jarl 0x0008ced8,lp
ram:00082e0e  mov 0xd3864,r17
ram:00082e14  st.w r17,0x0[r29]
ram:00082e18  movea 0x24,r29,r6
ram:00082e1c  mov 0x828fe,r9
ram:00082e22  mov 0x1,r7
ram:00082e24  movea 0x118,r0,r8
ram:00082e28  jarl 0x000b070e,lp
ram:00082e2c  movhi 0xd,r0,r16
ram:00082e30  ld.hu 0x3818[r16],r16
ram:00082e34  st.h r16,0x2[sp]
ram:00082e38  movea 0x24,r29,r10
ram:00082e3c  mov 0x1,r15
ram:00082e3e  st.b r15,0x4[r10]
ram:00082e42  movea 0x24,r29,r6
ram:00082e46  mov 0x0,r7
ram:00082e48  jarl 0x0008a598,lp
ram:00082e4c  movea 0x24,r29,r6
ram:00082e50  movea 0x2,sp,r7
ram:00082e54  mov 0x1,r8
ram:00082e56  jarl 0x0008a754,lp
ram:00082e5a  movea 0x24,r29,r10
ram:00082e5e  st.w r29,0x114[r10]
ram:00082e62  mov 0x1,r14
ram:00082e64  st.b r14,0x7[r29]
ram:00082e68  mov r29,r6
ram:00082e6a  mov 0x1,r7
ram:00082e6c  jarl 0x0008cf94,lp
ram:00082e70  mov r29,r6
ram:00082e72  movea 0x40,r0,r7
ram:00082e76  jarl 0x0008cf7c,lp
ram:00082e7a  mov r29,r6
ram:00082e7c  movea 0x24,r29,r7
ram:00082e80  jarl 0x0008cf4a,lp
ram:00082e84  LAB_ram_00082e84: mov r29,r11
ram:00082e86  mov r11,r10
ram:00082e88  ld.w 0x8[sp],lp
ram:00082e8c  ld.w 0x4[sp],r29
ram:00082e90  add 0xc,sp
ram:00082e92  jmp [lp]
*/
