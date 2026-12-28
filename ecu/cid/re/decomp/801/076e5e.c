// CIceWarningPopup_BuildUpdate @ ram:00076e5e  (228 bytes)

/* Refreshes text and temperature; repeats the attention tone item every 2000 ms; inferred: read in
   the code, not tried in the emulator */

uint CIceWarningPopup_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  CWodTextItem_SetTextId(param_1 + 0x1b4,0x28);
  iVar1 = FuBC_get();
  iVar1 = *(int *)(iVar1 + 0x2c4);
  iVar2 = FuBC_get();
  uVar3 = CBcFunction_GetTextLength(*(undefined4 *)(iVar2 + 0x2c4));
  CWodTextItem_SetText(param_1 + 0x2c4,iVar1 + 0x14,uVar3);
  iVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar4 = 0;
    if ((*(uint *)(param_1 + 0x90) <= DAT_ram_010d48d4) && (param_2 != 8)) {
      *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 2000;
      uVar4 = CWodToneItem_Build(param_1 + 0x3d4,7,param_4);
      uVar4 = uVar4 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x3d4,7,iVar1 + param_4);
    uVar4 = iVar1 + iVar2 & 0xffff;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:00076e5e  addi -0x18,sp,sp
ram:00076e62  st.w lp,0x14[sp]
ram:00076e66  st.w r25,0x10[sp]
ram:00076e6a  st.w r26,0xc[sp]
ram:00076e6e  st.w r27,0x8[sp]
ram:00076e72  st.w r28,0x4[sp]
ram:00076e76  st.w r29,0x0[sp]
ram:00076e7a  mov r6,r28
ram:00076e7c  mov r7,r26
ram:00076e7e  mov r8,r29
ram:00076e80  zxb r29
ram:00076e82  mov r9,r27
ram:00076e84  movea 0x1b4,r28,r6
ram:00076e88  movea 0x28,r0,r7
ram:00076e8c  jarl 0x0008a810,lp
ram:00076e90  jarl 0x00071dc2,lp
ram:00076e94  ld.w 0x2c4[r10],r10
ram:00076e98  mov r10,r25
ram:00076e9a  jarl 0x00071dc2,lp
ram:00076e9e  ld.w 0x2c4[r10],r10
ram:00076ea2  mov r10,r6
ram:00076ea4  jarl 0x0006f984,lp
ram:00076ea8  movea 0x2c4,r28,r6
ram:00076eac  movea 0x14,r25,r7
ram:00076eb0  mov r10,r8
ram:00076eb2  jarl 0x0008a754,lp
ram:00076eb6  mov r28,r6
ram:00076eb8  mov r26,r7
ram:00076eba  mov r29,r17
ram:00076ebc  mov r17,r8
ram:00076ebe  mov r27,r9
ram:00076ec0  jarl 0x0008e190,lp
ram:00076ec4  mov r10,r11
ram:00076ec6  mov r11,r29
ram:00076ec8  mov r29,r16
ram:00076eca  cmp r0,r16
ram:00076ecc  bnh 0x00076ee6
ram:00076ece  movea 0x3d4,r28,r6
ram:00076ed2  mov r29,r15
ram:00076ed4  add r27,r15
ram:00076ed6  mov r15,r8
ram:00076ed8  mov 0x7,r7
ram:00076eda  jarl 0x0008b2d6,lp
ram:00076ede  mov r10,r11
ram:00076ee0  add r11,r29
ram:00076ee2  zxh r29
ram:00076ee4  br 0x00076f1c
ram:00076ee6  LAB_ram_00076ee6: movhi 0x10d,r0,r14
ram:00076eea  ld.w 0x48d4[r14],r14
ram:00076eee  ld.w 0x90[r28],r13
ram:00076ef2  cmp r14,r13
ram:00076ef4  bh 0x00076f1c
ram:00076ef6  cmp 0x8,r26
ram:00076ef8  be 0x00076f1c
ram:00076efa  ld.w 0x90[r28],r12
ram:00076efe  addi 0x7d0,r12,r12
ram:00076f02  st.w r12,0x90[r28]
ram:00076f06  movea 0x3d4,r28,r6
ram:00076f0a  mov r29,r11
ram:00076f0c  add r27,r11
ram:00076f0e  mov r11,r8
ram:00076f10  mov 0x7,r7
ram:00076f12  jarl 0x0008b2d6,lp
ram:00076f16  mov r10,r11
ram:00076f18  add r11,r29
ram:00076f1a  zxh r29
ram:00076f1c  LAB_ram_00076f1c: mov r29,r10
ram:00076f1e  mov r10,r11
ram:00076f20  zxh r11
ram:00076f22  mov r11,r10
ram:00076f24  ld.w 0x14[sp],lp
ram:00076f28  ld.w 0x0[sp],r29
ram:00076f2c  ld.w 0x4[sp],r28
ram:00076f30  ld.w 0x8[sp],r27
ram:00076f34  ld.w 0xc[sp],r26
ram:00076f38  ld.w 0x10[sp],r25
ram:00076f3c  addi 0x18,sp,sp
ram:00076f40  jmp [lp]
*/
