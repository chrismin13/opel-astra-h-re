// CCcPopup_BuildUpdate @ ram:00085302  (338 bytes)

/* Icon, title and text of the display number; tone item on opening and every 2000 ms */

uint CCcPopup_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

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
ram:00085302  addi -0x14,sp,sp
ram:00085306  st.w lp,0x10[sp]
ram:0008530a  st.w r26,0xc[sp]
ram:0008530e  st.w r27,0x8[sp]
ram:00085312  st.w r28,0x4[sp]
ram:00085316  st.w r29,0x0[sp]
ram:0008531a  mov r6,r29
ram:0008531c  mov r7,r26
ram:0008531e  mov r8,r28
ram:00085320  zxb r28
ram:00085322  mov r9,r27
ram:00085324  movea 0x90,r29,r6
ram:00085328  ld.bu 0x3e4[r29],r16
ram:0008532c  mulhi 0xc,r16,r17
ram:00085330  mov 0xd3b88,r14
ram:00085336  mov r17,r15
ram:00085338  add r14,r15
ram:0008533a  ld.bu 0x0[r15],r13
ram:0008533e  mov r13,r7
ram:00085340  jarl 0x00089c86,lp
ram:00085344  movea 0x1b0,r29,r6
ram:00085348  ld.bu 0x3e4[r29],r11
ram:0008534c  mulhi 0xc,r11,r12
ram:00085350  mov 0xd3b88,r17
ram:00085356  mov r12,r10
ram:00085358  add r17,r10
ram:0008535a  ld.w 0x4[r10],r7
ram:0008535e  jarl 0x00089d62,lp
ram:00085362  movea 0x2c0,r29,r6
ram:00085366  ld.bu 0x3e4[r29],r15
ram:0008536a  mulhi 0xc,r15,r16
ram:0008536e  mov 0xd3b88,r13
ram:00085374  mov r16,r14
ram:00085376  add r13,r14
ram:00085378  ld.w 0x8[r14],r7
ram:0008537c  jarl 0x00089d62,lp
ram:00085380  movea 0x3d0,r29,r6
ram:00085384  ld.bu 0x3e4[r29],r11
ram:00085388  mulhi 0xc,r11,r12
ram:0008538c  mov 0xd3b88,r17
ram:00085392  mov r12,r10
ram:00085394  add r17,r10
ram:00085396  ld.bu 0x0[r10],r16
ram:0008539a  mov r16,r7
ram:0008539c  jarl 0x00089c86,lp
ram:000853a0  ld.bu 0x3e4[r29],r14
ram:000853a4  mulhi 0xc,r14,r15
ram:000853a8  mov 0xd3b88,r12
ram:000853ae  mov r15,r13
ram:000853b0  add r12,r13
ram:000853b2  ld.bu 0x1[r13],r10
ram:000853b6  st.b r10,0x3e0[r29]
ram:000853ba  mov 0xb,r11
ram:000853bc  st.b r11,0x3e1[r29]
ram:000853c0  mov r29,r6
ram:000853c2  mov r26,r7
ram:000853c4  mov r28,r10
ram:000853c6  mov r10,r8
ram:000853c8  mov r27,r9
ram:000853ca  jarl 0x0008d6e2,lp
ram:000853ce  mov r10,r11
ram:000853d0  mov r11,r28
ram:000853d2  mov r28,r17
ram:000853d4  cmp r0,r17
ram:000853d6  bnh 0x000853f0
ram:000853d8  movea 0x3d0,r29,r6
ram:000853dc  mov r28,r16
ram:000853de  add r27,r16
ram:000853e0  mov r16,r8
ram:000853e2  mov 0x7,r7
ram:000853e4  jarl 0x0008a828,lp
ram:000853e8  mov r10,r11
ram:000853ea  add r11,r28
ram:000853ec  zxh r28
ram:000853ee  br 0x00085432
ram:000853f0  LAB_ram_000853f0: movhi 0x10d,r0,r15
ram:000853f4  ld.w 0x3fac[r15],r15
ram:000853f8  movhi 0x108,r0,r14
ram:000853fc  ld.w 0x27e8[r14],r14
ram:00085400  cmp r15,r14
ram:00085402  bh 0x00085432
ram:00085404  cmp 0x8,r26
ram:00085406  be 0x00085432
ram:00085408  mov 0x10827e8,r10
ram:0008540e  mov r10,r13
ram:00085410  ld.w 0x0[r13],r12
ram:00085414  addi 0x7d0,r12,r12
ram:00085418  st.w r12,0x0[r13]
ram:0008541c  movea 0x3d0,r29,r6
ram:00085420  mov r28,r11
ram:00085422  add r27,r11
ram:00085424  mov r11,r8
ram:00085426  mov 0x7,r7
ram:00085428  jarl 0x0008a828,lp
ram:0008542c  mov r10,r11
ram:0008542e  add r11,r28
ram:00085430  zxh r28
ram:00085432  LAB_ram_00085432: mov r28,r10
ram:00085434  mov r10,r11
ram:00085436  zxh r11
ram:00085438  mov r11,r10
ram:0008543a  ld.w 0x10[sp],lp
ram:0008543e  ld.w 0x0[sp],r29
ram:00085442  ld.w 0x4[sp],r28
ram:00085446  ld.w 0x8[sp],r27
ram:0008544a  ld.w 0xc[sp],r26
ram:0008544e  addi 0x14,sp,sp
ram:00085452  jmp [lp]
*/
