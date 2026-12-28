// CText_OnPaint @ ram:0005c192  (324 bytes)

/* Text by id; colour depends on day/night and selection */

undefined4 CText_OnPaint(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  byte bStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((DAT_ram_010801c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  bStack_21 = 0;
  uVar2 = InfoText_Get(&g_symbol_states,*(undefined1 *)(param_1 + 0x99),
                       *(undefined1 *)(param_1 + 0x98),&bStack_21,0);
  bVar1 = *(byte *)(param_1 + 0x98);
  bVar4 = g_template_db == '\0';
  *(ushort *)(param_1 + 0x80) = (ushort)bStack_21;
  if ((bVar1 & 0x80) == 0) {
    if ((bVar1 == 0x20) || (bVar1 == 0x22)) {
      uVar3 = 3;
      if (bVar4) {
        uVar3 = 2;
      }
      uVar3 = Tpl_MenuItemColor(&g_template_db,uVar3);
    }
    else {
      uVar3 = 3;
      if ((*(int *)(param_1 + 0x6c) == 0) || (bVar4)) {
        uVar3 = 2;
      }
      uVar3 = Tpl_MenuItemColor(&g_template_db,uVar3);
    }
  }
  else if (((bVar1 == 0x90) || (bVar1 == 0x91)) || (bVar1 == 0x92)) {
    uVar3 = Tpl_MenuItemColor(&g_template_db,2);
  }
  else {
    uVar3 = Tpl_MenuItemColor(&g_template_db,4);
  }
  CWnd_SetBkColor(param_1,0xff00ff);
  CWnd_SetColor(param_1,uVar3);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_20,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_18 = uStack_20;
  uStack_14 = uStack_1c;
  CTextBase_DrawStyled(param_1,&uStack_18,uVar2);
  if ((DAT_ram_010801c8 & 0x80) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005c192  addi -0x28,sp,sp
ram:0005c196  st.w lp,0x24[sp]
ram:0005c19a  st.w r27,0x20[sp]
ram:0005c19e  st.w r28,0x1c[sp]
ram:0005c1a2  st.w r29,0x18[sp]
ram:0005c1a6  movhi 0x108,r0,r1
ram:0005c1aa  tst1 0x7,0x1c8[r1]
ram:0005c1ae  mov r6,r29
ram:0005c1b0  be 0x0005c1be
ram:0005c1b2  clr1 0x5,-0xbde[r0]
ram:0005c1b6  clr1 0x5,-0xbbe[r0]
ram:0005c1ba  clr1 0x5,-0xbfe[r0]
ram:0005c1be  LAB_ram_0005c1be: movhi 0x10b,r0,r28
ram:0005c1c2  st.b r0,0x7[sp]
ram:0005c1c6  ld.bu 0x99[r29],r7
ram:0005c1ca  ld.bu 0x98[r29],r8
ram:0005c1ce  st.w r0,0x0[sp]
ram:0005c1d2  mov 0x10a58e4,r6
ram:0005c1d8  movea 0x7,sp,r9
ram:0005c1dc  jarl 0x0004fe3a,lp
ram:0005c1e0  ld.bu 0x7[sp],r14
ram:0005c1e4  ld.bu -0x6ed0[r28],r13
ram:0005c1e8  ld.bu 0x98[r29],r16
ram:0005c1ec  movea -0x6ed0,r28,r28
ram:0005c1f0  mov r10,r27
ram:0005c1f2  cmp r0,r13
ram:0005c1f4  setfe r13
ram:0005c1f8  st.h r14,0x80[r29]
ram:0005c1fc  andi 0x80,r16,r12
ram:0005c200  be 0x0005c228
ram:0005c202  addi -0x90,r16,r0
ram:0005c206  be 0x0005c214
ram:0005c208  addi -0x91,r16,r0
ram:0005c20c  be 0x0005c214
ram:0005c20e  addi -0x92,r16,r0
ram:0005c212  bne 0x0005c21e
ram:0005c214  LAB_ram_0005c214: mov r28,r6
ram:0005c216  mov 0x2,r7
ram:0005c218  jarl 0x0005d682,lp
ram:0005c21c  br 0x0005c25a
ram:0005c21e  LAB_ram_0005c21e: mov r28,r6
ram:0005c220  mov 0x4,r7
ram:0005c222  jarl 0x0005d682,lp
ram:0005c226  br 0x0005c25a
ram:0005c228  LAB_ram_0005c228: addi -0x20,r16,r0
ram:0005c22c  be 0x0005c234
ram:0005c22e  addi -0x22,r16,r0
ram:0005c232  bne 0x0005c244
ram:0005c234  LAB_ram_0005c234: mov 0x3,r7
ram:0005c236  cmp 0x1,r13
ram:0005c238  bne 0x0005c23c
ram:0005c23a  mov 0x2,r7
ram:0005c23c  LAB_ram_0005c23c: mov r28,r6
ram:0005c23e  jarl 0x0005d682,lp
ram:0005c242  br 0x0005c25a
ram:0005c244  LAB_ram_0005c244: ld.w 0x6c[r29],r17
ram:0005c248  mov 0x3,r7
ram:0005c24a  cmp r0,r17
ram:0005c24c  be 0x0005c252
ram:0005c24e  cmp 0x1,r13
ram:0005c250  bne 0x0005c254
ram:0005c252  LAB_ram_0005c252: mov 0x2,r7
ram:0005c254  LAB_ram_0005c254: mov r28,r6
ram:0005c256  jarl 0x0005d682,lp
ram:0005c25a  LAB_ram_0005c25a: mov r10,r28
ram:0005c25c  mov r29,r6
ram:0005c25e  mov 0xff00ff,r7
ram:0005c264  jarl 0x0006748a,lp
ram:0005c268  mov r29,r6
ram:0005c26a  mov r28,r7
ram:0005c26c  jarl 0x00067490,lp
ram:0005c270  ld.w 0x2c[r29],r10
ram:0005c274  ld.h 0x48[r10],r15
ram:0005c278  ld.w 0x4c[r10],r14
ram:0005c27c  movea 0x8,sp,r6
ram:0005c280  mov 0x5c28c,lp
ram:0005c286  mov r15,r7
ram:0005c288  add r29,r7
ram:0005c28a  jmp [r14]
ram:0005c28c  ld.w 0x8[sp],r11
ram:0005c290  movea 0x10,sp,r7
ram:0005c294  ld.w 0xc[sp],r10
ram:0005c298  mov r29,r6
ram:0005c29a  st.w r11,0x10[sp]
ram:0005c29e  mov r27,r8
ram:0005c2a0  st.w r10,0x14[sp]
ram:0005c2a4  jarl 0x0006054a,lp
ram:0005c2a8  movhi 0x108,r0,r1
ram:0005c2ac  tst1 0x7,0x1c8[r1]
ram:0005c2b0  be 0x0005c2be
ram:0005c2b2  clr1 0x5,-0xbde[r0]
ram:0005c2b6  clr1 0x5,-0xbbe[r0]
ram:0005c2ba  set1 0x5,-0xbfe[r0]
ram:0005c2be  LAB_ram_0005c2be: ld.w 0x18[sp],r29
ram:0005c2c2  ld.w 0x24[sp],lp
ram:0005c2c6  ld.w 0x1c[sp],r28
ram:0005c2ca  ld.w 0x20[sp],r27
ram:0005c2ce  mov 0x1,r10
ram:0005c2d0  addi 0x28,sp,sp
ram:0005c2d4  jmp [lp]
*/
