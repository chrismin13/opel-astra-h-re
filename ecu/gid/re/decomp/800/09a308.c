// FUN_ram_0009a308 @ ram:0009a308  (452 bytes)

void FUN_ram_0009a308(int param_1,char param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *local_18;
  
  iVar1 = FUN_ram_00039cee();
  if (iVar1 == 0) {
    FUN_ram_0009e352(param_1 + 0x80,param_2,param_3,param_4);
  }
  else if (param_1 + 0x62e8 == *(int *)(param_1 + 0x7c)) {
    if (param_4 == '\x02') {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): REQUEST FU SETTINGS OF FU AUDIO");
      local_18 = (int *)FUN_ram_0006e996(6);
      if (local_18 != (int *)0x0) {
        *(undefined2 *)(local_18 + 1) = 6;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = 0xd;
        *(undefined1 *)(*local_18 + 2) = 3;
        *(undefined1 *)(*local_18 + 3) = 0x80;
        *(undefined1 *)(*local_18 + 4) = 0;
        *(undefined1 *)(*local_18 + 5) = 1;
        cs_post_message(0x5f,&local_18,4);
      }
    }
    else if (param_4 == '\x03') {
      uVar2 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
      FUN_ram_0002ed06(uVar2,8);
      log_printf("CFuSettings::OnItemSelected(): System Settings screen activated");
      FUN_ram_0009a0ae(param_1,param_1 + 0x80);
    }
  }
  else if (param_1 + 0x80 == *(int *)(param_1 + 0x7c)) {
    if ((param_4 == '\0') && (param_2 == '\0')) {
      FUN_ram_0009a0ae(param_1,param_1 + 0x62e8);
      menu_set_cursor(*(undefined4 *)(param_1 + 0x62f0),3);
      return;
    }
    FUN_ram_0009e352(param_1 + 0x80,param_2,param_3,param_4);
  }
  else {
    FUN_ram_0009db6e(param_1 + 0x62e8,param_2,param_3,param_4);
  }
  if ((param_4 == '\0') && (param_2 == '\0')) {
    FUN_ram_0009a612(param_1);
  }
  else if (param_4 == -2) {
    FUN_ram_0009a612(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009a308  addi -0x18,sp,sp
ram:0009a30c  st.w lp,0x14[sp]
ram:0009a310  st.w r26,0x10[sp]
ram:0009a314  st.w r27,0xc[sp]
ram:0009a318  st.w r28,0x8[sp]
ram:0009a31c  st.w r29,0x4[sp]
ram:0009a320  mov r6,r29
ram:0009a322  mov r7,r27
ram:0009a324  zxb r27
ram:0009a326  mov r8,r26
ram:0009a328  zxb r26
ram:0009a32a  mov r9,r28
ram:0009a32c  zxb r28
ram:0009a32e  jarl 0x00039cee,lp
ram:0009a332  cmp r0,r10
ram:0009a334  bne 0x0009a33a
ram:0009a336  jr 0x0009a47c
ram:0009a33a  LAB_ram_0009a33a: ld.w 0x7c[r29],r17
ram:0009a33e  movea 0x62e8,r29,r16
ram:0009a342  cmp r17,r16
ram:0009a344  bne 0x0009a422
ram:0009a346  mov r28,r15
ram:0009a348  cmp 0x2,r15
ram:0009a34a  bne 0x0009a3f6
ram:0009a34c  ld.w 0x5c[r29],r6
ram:0009a350  jarl 0x0002ec72,lp
ram:0009a354  mov r10,r6
ram:0009a356  mov 0x8,r7
ram:0009a358  jarl 0x0002ed06,lp
ram:0009a35c  mov 0xd9d60,r6
ram:0009a362  jarl 0x0002ed62,lp
ram:0009a366  mov 0x6,r6
ram:0009a368  jarl 0x0006e996,lp
ram:0009a36c  st.w r10,0x0[sp]
ram:0009a370  ld.w 0x0[sp],r14
ram:0009a374  cmp r0,r14
ram:0009a376  bne 0x0009a37c
ram:0009a378  jr 0x0009a490
ram:0009a37c  LAB_ram_0009a37c: ld.w 0x0[sp],r13
ram:0009a380  mov 0x6,r12
ram:0009a382  st.h r12,0x4[r13]
ram:0009a386  ld.w 0x0[sp],r11
ram:0009a38a  ld.w 0x0[r11],r10
ram:0009a38e  movea 0x46,r0,r17
ram:0009a392  st.b r17,0x0[r10]
ram:0009a396  ld.w 0x0[sp],r15
ram:0009a39a  ld.w 0x0[r15],r16
ram:0009a39e  add 0x1,r16
ram:0009a3a0  mov 0xd,r14
ram:0009a3a2  st.b r14,0x0[r16]
ram:0009a3a6  ld.w 0x0[sp],r12
ram:0009a3aa  ld.w 0x0[r12],r13
ram:0009a3ae  add 0x2,r13
ram:0009a3b0  mov 0x3,r11
ram:0009a3b2  st.b r11,0x0[r13]
ram:0009a3b6  ld.w 0x0[sp],r17
ram:0009a3ba  ld.w 0x0[r17],r10
ram:0009a3be  add 0x3,r10
ram:0009a3c0  movea 0x80,r0,r16
ram:0009a3c4  st.b r16,0x0[r10]
ram:0009a3c8  ld.w 0x0[sp],r14
ram:0009a3cc  ld.w 0x0[r14],r15
ram:0009a3d0  add 0x4,r15
ram:0009a3d2  st.b r0,0x0[r15]
ram:0009a3d6  ld.w 0x0[sp],r12
ram:0009a3da  ld.w 0x0[r12],r13
ram:0009a3de  add 0x5,r13
ram:0009a3e0  mov 0x1,r11
ram:0009a3e2  st.b r11,0x0[r13]
ram:0009a3e6  movea 0x0,sp,r7
ram:0009a3ea  movea 0x5f,r0,r6
ram:0009a3ee  mov 0x4,r8
ram:0009a3f0  jarl 0x0003a4e6,lp
ram:0009a3f4  br 0x0009a490
ram:0009a3f6  LAB_ram_0009a3f6: mov r28,r10
ram:0009a3f8  cmp 0x3,r10
ram:0009a3fa  bne 0x0009a490
ram:0009a3fc  ld.w 0x5c[r29],r6
ram:0009a400  jarl 0x0002ec72,lp
ram:0009a404  mov r10,r6
ram:0009a406  mov 0x8,r7
ram:0009a408  jarl 0x0002ed06,lp
ram:0009a40c  mov 0xd9d20,r6
ram:0009a412  jarl 0x0002ed62,lp
ram:0009a416  mov r29,r6
ram:0009a418  movea 0x80,r29,r7
ram:0009a41c  jarl 0x0009a0ae,lp
ram:0009a420  br 0x0009a490
ram:0009a422  LAB_ram_0009a422: ld.w 0x7c[r29],r17
ram:0009a426  movea 0x80,r29,r16
ram:0009a42a  cmp r17,r16
ram:0009a42c  bne 0x0009a466
ram:0009a42e  mov r28,r15
ram:0009a430  cmp r0,r15
ram:0009a432  bne 0x0009a450
ram:0009a434  mov r27,r14
ram:0009a436  cmp r0,r14
ram:0009a438  bne 0x0009a450
ram:0009a43a  mov r29,r6
ram:0009a43c  movea 0x62e8,r29,r7
ram:0009a440  jarl 0x0009a0ae,lp
ram:0009a444  ld.w 0x62f0[r29],r6
ram:0009a448  mov 0x3,r7
ram:0009a44a  jarl 0x0008ddda,lp
ram:0009a44e  br 0x0009a4b2
ram:0009a450  LAB_ram_0009a450: movea 0x80,r29,r6
ram:0009a454  mov r27,r13
ram:0009a456  mov r13,r7
ram:0009a458  mov r26,r12
ram:0009a45a  mov r12,r8
ram:0009a45c  mov r28,r11
ram:0009a45e  mov r11,r9
ram:0009a460  jarl 0x0009e352,lp
ram:0009a464  br 0x0009a490
ram:0009a466  LAB_ram_0009a466: movea 0x62e8,r29,r6
ram:0009a46a  mov r27,r10
ram:0009a46c  mov r10,r7
ram:0009a46e  mov r26,r17
ram:0009a470  mov r17,r8
ram:0009a472  mov r28,r16
ram:0009a474  mov r16,r9
ram:0009a476  jarl 0x0009db6e,lp
ram:0009a47a  br 0x0009a490
ram:0009a47c  LAB_ram_0009a47c: movea 0x80,r29,r6
ram:0009a480  mov r27,r15
ram:0009a482  mov r15,r7
ram:0009a484  mov r26,r14
ram:0009a486  mov r14,r8
ram:0009a488  mov r28,r13
ram:0009a48a  mov r13,r9
ram:0009a48c  jarl 0x0009e352,lp
ram:0009a490  LAB_ram_0009a490: mov r28,r12
ram:0009a492  cmp r0,r12
ram:0009a494  bne 0x0009a4a4
ram:0009a496  mov r27,r11
ram:0009a498  cmp r0,r11
ram:0009a49a  bne 0x0009a4a4
ram:0009a49c  mov r29,r6
ram:0009a49e  jarl 0x0009a612,lp
ram:0009a4a2  br 0x0009a4b2
ram:0009a4a4  LAB_ram_0009a4a4: mov r28,r10
ram:0009a4a6  addi -0xfe,r10,r0
ram:0009a4aa  bne 0x0009a4b2
ram:0009a4ac  mov r29,r6
ram:0009a4ae  jarl 0x0009a612,lp
ram:0009a4b2  LAB_ram_0009a4b2: ld.w 0x14[sp],lp
ram:0009a4b6  ld.w 0x4[sp],r29
ram:0009a4ba  ld.w 0x8[sp],r28
ram:0009a4be  ld.w 0xc[sp],r27
ram:0009a4c2  ld.w 0x10[sp],r26
ram:0009a4c6  addi 0x18,sp,sp
ram:0009a4ca  jmp [lp]
*/
