// CCcPopup_BuildUpdate @ ram:00085db0  (338 bytes)

/* Icon, title and text of the display number; tone item on opening and every 2000 ms */

uint CCcPopup_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  CWodItem_SetIconCode(param_1 + 0x90,(&DAT_ram_000d4d18)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  CWodTextItem_SetTextId
            (param_1 + 0x1b0,
             *(undefined4 *)(&DAT_ram_000d4d1c + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodTextItem_SetTextId
            (param_1 + 0x2c0,
             *(undefined4 *)(&DAT_ram_000d4d20 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodItem_SetIconCode(param_1 + 0x3d0,(&DAT_ram_000d4d18)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d4d19)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_010827e8 <= DAT_ram_010d48d4) && (param_2 != 8)) {
      DAT_ram_010827e8 = DAT_ram_010827e8 + 2000;
      uVar3 = CWodToneItem_Build(param_1 + 0x3d0,7,param_4);
      uVar3 = uVar3 & 0xffff;
    }
  }
  else {
    iVar2 = CWodToneItem_Build(param_1 + 0x3d0,7,iVar1 + param_4);
    uVar3 = iVar1 + iVar2 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085db0  addi -0x14,sp,sp
ram:00085db4  st.w lp,0x10[sp]
ram:00085db8  st.w r26,0xc[sp]
ram:00085dbc  st.w r27,0x8[sp]
ram:00085dc0  st.w r28,0x4[sp]
ram:00085dc4  st.w r29,0x0[sp]
ram:00085dc8  mov r6,r29
ram:00085dca  mov r7,r26
ram:00085dcc  mov r8,r28
ram:00085dce  zxb r28
ram:00085dd0  mov r9,r27
ram:00085dd2  movea 0x90,r29,r6
ram:00085dd6  ld.bu 0x3e4[r29],r16
ram:00085dda  mulhi 0xc,r16,r17
ram:00085dde  mov 0xd4d18,r14
ram:00085de4  mov r17,r15
ram:00085de6  add r14,r15
ram:00085de8  ld.bu 0x0[r15],r13
ram:00085dec  mov r13,r7
ram:00085dee  jarl 0x0008a734,lp
ram:00085df2  movea 0x1b0,r29,r6
ram:00085df6  ld.bu 0x3e4[r29],r11
ram:00085dfa  mulhi 0xc,r11,r12
ram:00085dfe  mov 0xd4d18,r17
ram:00085e04  mov r12,r10
ram:00085e06  add r17,r10
ram:00085e08  ld.w 0x4[r10],r7
ram:00085e0c  jarl 0x0008a810,lp
ram:00085e10  movea 0x2c0,r29,r6
ram:00085e14  ld.bu 0x3e4[r29],r15
ram:00085e18  mulhi 0xc,r15,r16
ram:00085e1c  mov 0xd4d18,r13
ram:00085e22  mov r16,r14
ram:00085e24  add r13,r14
ram:00085e26  ld.w 0x8[r14],r7
ram:00085e2a  jarl 0x0008a810,lp
ram:00085e2e  movea 0x3d0,r29,r6
ram:00085e32  ld.bu 0x3e4[r29],r11
ram:00085e36  mulhi 0xc,r11,r12
ram:00085e3a  mov 0xd4d18,r17
ram:00085e40  mov r12,r10
ram:00085e42  add r17,r10
ram:00085e44  ld.bu 0x0[r10],r16
ram:00085e48  mov r16,r7
ram:00085e4a  jarl 0x0008a734,lp
ram:00085e4e  ld.bu 0x3e4[r29],r14
ram:00085e52  mulhi 0xc,r14,r15
ram:00085e56  mov 0xd4d18,r12
ram:00085e5c  mov r15,r13
ram:00085e5e  add r12,r13
ram:00085e60  ld.bu 0x1[r13],r10
ram:00085e64  st.b r10,0x3e0[r29]
ram:00085e68  mov 0xb,r11
ram:00085e6a  st.b r11,0x3e1[r29]
ram:00085e6e  mov r29,r6
ram:00085e70  mov r26,r7
ram:00085e72  mov r28,r10
ram:00085e74  mov r10,r8
ram:00085e76  mov r27,r9
ram:00085e78  jarl 0x0008e190,lp
ram:00085e7c  mov r10,r11
ram:00085e7e  mov r11,r28
ram:00085e80  mov r28,r17
ram:00085e82  cmp r0,r17
ram:00085e84  bnh 0x00085e9e
ram:00085e86  movea 0x3d0,r29,r6
ram:00085e8a  mov r28,r16
ram:00085e8c  add r27,r16
ram:00085e8e  mov r16,r8
ram:00085e90  mov 0x7,r7
ram:00085e92  jarl 0x0008b2d6,lp
ram:00085e96  mov r10,r11
ram:00085e98  add r11,r28
ram:00085e9a  zxh r28
ram:00085e9c  br 0x00085ee0
ram:00085e9e  LAB_ram_00085e9e: movhi 0x10d,r0,r15
ram:00085ea2  ld.w 0x48d4[r15],r15
ram:00085ea6  movhi 0x108,r0,r14
ram:00085eaa  ld.w 0x27e8[r14],r14
ram:00085eae  cmp r15,r14
ram:00085eb0  bh 0x00085ee0
ram:00085eb2  cmp 0x8,r26
ram:00085eb4  be 0x00085ee0
ram:00085eb6  mov 0x10827e8,r10
ram:00085ebc  mov r10,r13
ram:00085ebe  ld.w 0x0[r13],r12
ram:00085ec2  addi 0x7d0,r12,r12
ram:00085ec6  st.w r12,0x0[r13]
ram:00085eca  movea 0x3d0,r29,r6
ram:00085ece  mov r28,r11
ram:00085ed0  add r27,r11
ram:00085ed2  mov r11,r8
ram:00085ed4  mov 0x7,r7
ram:00085ed6  jarl 0x0008b2d6,lp
ram:00085eda  mov r10,r11
ram:00085edc  add r11,r28
ram:00085ede  zxh r28
ram:00085ee0  LAB_ram_00085ee0: mov r28,r10
ram:00085ee2  mov r10,r11
ram:00085ee4  zxh r11
ram:00085ee6  mov r11,r10
ram:00085ee8  ld.w 0x10[sp],lp
ram:00085eec  ld.w 0x0[sp],r29
ram:00085ef0  ld.w 0x4[sp],r28
ram:00085ef4  ld.w 0x8[sp],r27
ram:00085ef8  ld.w 0xc[sp],r26
ram:00085efc  addi 0x14,sp,sp
ram:00085f00  jmp [lp]
*/
