// CCcPopupText_BuildUpdate @ ram:00085496  (338 bytes)

/* Icon, title and text of the display number; tone item on opening and every 2000 ms */

uint CCcPopupText_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  CWodItem_SetIconCode(param_1 + 0x90,(&DAT_ram_000d3b88)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  CWodTextItem_SetTextId
            (param_1 + 0x1b0,
             *(undefined4 *)(&DAT_ram_000d3b8c + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodTextItem_SetTextId
            (param_1 + 0x2c0,
             *(undefined4 *)(&DAT_ram_000d3b90 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  CWodItem_SetIconCode(param_1 + 0x3d0,(&DAT_ram_000d3b88)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d3b89)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_010827e8 <= DAT_ram_010d3fac) && (param_2 != 8)) {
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
ram:00085496  addi -0x14,sp,sp
ram:0008549a  st.w lp,0x10[sp]
ram:0008549e  st.w r26,0xc[sp]
ram:000854a2  st.w r27,0x8[sp]
ram:000854a6  st.w r28,0x4[sp]
ram:000854aa  st.w r29,0x0[sp]
ram:000854ae  mov r6,r29
ram:000854b0  mov r7,r26
ram:000854b2  mov r8,r28
ram:000854b4  zxb r28
ram:000854b6  mov r9,r27
ram:000854b8  movea 0x90,r29,r6
ram:000854bc  ld.bu 0x3e4[r29],r16
ram:000854c0  mulhi 0xc,r16,r17
ram:000854c4  mov 0xd3b88,r14
ram:000854ca  mov r17,r15
ram:000854cc  add r14,r15
ram:000854ce  ld.bu 0x0[r15],r13
ram:000854d2  mov r13,r7
ram:000854d4  jarl 0x00089c86,lp
ram:000854d8  movea 0x1b0,r29,r6
ram:000854dc  ld.bu 0x3e4[r29],r11
ram:000854e0  mulhi 0xc,r11,r12
ram:000854e4  mov 0xd3b88,r17
ram:000854ea  mov r12,r10
ram:000854ec  add r17,r10
ram:000854ee  ld.w 0x4[r10],r7
ram:000854f2  jarl 0x00089d62,lp
ram:000854f6  movea 0x2c0,r29,r6
ram:000854fa  ld.bu 0x3e4[r29],r15
ram:000854fe  mulhi 0xc,r15,r16
ram:00085502  mov 0xd3b88,r13
ram:00085508  mov r16,r14
ram:0008550a  add r13,r14
ram:0008550c  ld.w 0x8[r14],r7
ram:00085510  jarl 0x00089d62,lp
ram:00085514  movea 0x3d0,r29,r6
ram:00085518  ld.bu 0x3e4[r29],r11
ram:0008551c  mulhi 0xc,r11,r12
ram:00085520  mov 0xd3b88,r17
ram:00085526  mov r12,r10
ram:00085528  add r17,r10
ram:0008552a  ld.bu 0x0[r10],r16
ram:0008552e  mov r16,r7
ram:00085530  jarl 0x00089c86,lp
ram:00085534  ld.bu 0x3e4[r29],r14
ram:00085538  mulhi 0xc,r14,r15
ram:0008553c  mov 0xd3b88,r12
ram:00085542  mov r15,r13
ram:00085544  add r12,r13
ram:00085546  ld.bu 0x1[r13],r10
ram:0008554a  st.b r10,0x3e0[r29]
ram:0008554e  mov 0xb,r11
ram:00085550  st.b r11,0x3e1[r29]
ram:00085554  mov r29,r6
ram:00085556  mov r26,r7
ram:00085558  mov r28,r10
ram:0008555a  mov r10,r8
ram:0008555c  mov r27,r9
ram:0008555e  jarl 0x0008d6e2,lp
ram:00085562  mov r10,r11
ram:00085564  mov r11,r28
ram:00085566  mov r28,r17
ram:00085568  cmp r0,r17
ram:0008556a  bnh 0x00085584
ram:0008556c  movea 0x3d0,r29,r6
ram:00085570  mov r28,r16
ram:00085572  add r27,r16
ram:00085574  mov r16,r8
ram:00085576  mov 0x7,r7
ram:00085578  jarl 0x0008a828,lp
ram:0008557c  mov r10,r11
ram:0008557e  add r11,r28
ram:00085580  zxh r28
ram:00085582  br 0x000855c6
ram:00085584  LAB_ram_00085584: movhi 0x10d,r0,r15
ram:00085588  ld.w 0x3fac[r15],r15
ram:0008558c  movhi 0x108,r0,r14
ram:00085590  ld.w 0x27e8[r14],r14
ram:00085594  cmp r15,r14
ram:00085596  bh 0x000855c6
ram:00085598  cmp 0x8,r26
ram:0008559a  be 0x000855c6
ram:0008559c  mov 0x10827e8,r10
ram:000855a2  mov r10,r13
ram:000855a4  ld.w 0x0[r13],r12
ram:000855a8  addi 0x7d0,r12,r12
ram:000855ac  st.w r12,0x0[r13]
ram:000855b0  movea 0x3d0,r29,r6
ram:000855b4  mov r28,r11
ram:000855b6  add r27,r11
ram:000855b8  mov r11,r8
ram:000855ba  mov 0x7,r7
ram:000855bc  jarl 0x0008a828,lp
ram:000855c0  mov r10,r11
ram:000855c2  add r11,r28
ram:000855c4  zxh r28
ram:000855c6  LAB_ram_000855c6: mov r28,r10
ram:000855c8  mov r10,r11
ram:000855ca  zxh r11
ram:000855cc  mov r11,r10
ram:000855ce  ld.w 0x10[sp],lp
ram:000855d2  ld.w 0x0[sp],r29
ram:000855d6  ld.w 0x4[sp],r28
ram:000855da  ld.w 0x8[sp],r27
ram:000855de  ld.w 0xc[sp],r26
ram:000855e2  addi 0x14,sp,sp
ram:000855e6  jmp [lp]
*/
