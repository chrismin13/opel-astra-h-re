// CText_OnPaint @ ram:0005c070  (324 bytes)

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
ram:0005c070  addi -0x28,sp,sp
ram:0005c074  st.w lp,0x24[sp]
ram:0005c078  st.w r27,0x20[sp]
ram:0005c07c  st.w r28,0x1c[sp]
ram:0005c080  st.w r29,0x18[sp]
ram:0005c084  movhi 0x108,r0,r1
ram:0005c088  tst1 0x7,0x1c8[r1]
ram:0005c08c  mov r6,r29
ram:0005c08e  be 0x0005c09c
ram:0005c090  clr1 0x5,-0xbde[r0]
ram:0005c094  clr1 0x5,-0xbbe[r0]
ram:0005c098  clr1 0x5,-0xbfe[r0]
ram:0005c09c  LAB_ram_0005c09c: movhi 0x10b,r0,r28
ram:0005c0a0  st.b r0,0x7[sp]
ram:0005c0a4  ld.bu 0x99[r29],r7
ram:0005c0a8  ld.bu 0x98[r29],r8
ram:0005c0ac  st.w r0,0x0[sp]
ram:0005c0b0  mov 0x10a58e4,r6
ram:0005c0b6  movea 0x7,sp,r9
ram:0005c0ba  jarl 0x0004fd30,lp
ram:0005c0be  ld.bu 0x7[sp],r14
ram:0005c0c2  ld.bu -0x6ffc[r28],r13
ram:0005c0c6  ld.bu 0x98[r29],r16
ram:0005c0ca  movea -0x6ffc,r28,r28
ram:0005c0ce  mov r10,r27
ram:0005c0d0  cmp r0,r13
ram:0005c0d2  setfe r13
ram:0005c0d6  st.h r14,0x80[r29]
ram:0005c0da  andi 0x80,r16,r12
ram:0005c0de  be 0x0005c106
ram:0005c0e0  addi -0x90,r16,r0
ram:0005c0e4  be 0x0005c0f2
ram:0005c0e6  addi -0x91,r16,r0
ram:0005c0ea  be 0x0005c0f2
ram:0005c0ec  addi -0x92,r16,r0
ram:0005c0f0  bne 0x0005c0fc
ram:0005c0f2  LAB_ram_0005c0f2: mov r28,r6
ram:0005c0f4  mov 0x2,r7
ram:0005c0f6  jarl 0x0005d560,lp
ram:0005c0fa  br 0x0005c138
ram:0005c0fc  LAB_ram_0005c0fc: mov r28,r6
ram:0005c0fe  mov 0x4,r7
ram:0005c100  jarl 0x0005d560,lp
ram:0005c104  br 0x0005c138
ram:0005c106  LAB_ram_0005c106: addi -0x20,r16,r0
ram:0005c10a  be 0x0005c112
ram:0005c10c  addi -0x22,r16,r0
ram:0005c110  bne 0x0005c122
ram:0005c112  LAB_ram_0005c112: mov 0x3,r7
ram:0005c114  cmp 0x1,r13
ram:0005c116  bne 0x0005c11a
ram:0005c118  mov 0x2,r7
ram:0005c11a  LAB_ram_0005c11a: mov r28,r6
ram:0005c11c  jarl 0x0005d560,lp
ram:0005c120  br 0x0005c138
ram:0005c122  LAB_ram_0005c122: ld.w 0x6c[r29],r17
ram:0005c126  mov 0x3,r7
ram:0005c128  cmp r0,r17
ram:0005c12a  be 0x0005c130
ram:0005c12c  cmp 0x1,r13
ram:0005c12e  bne 0x0005c132
ram:0005c130  LAB_ram_0005c130: mov 0x2,r7
ram:0005c132  LAB_ram_0005c132: mov r28,r6
ram:0005c134  jarl 0x0005d560,lp
ram:0005c138  LAB_ram_0005c138: mov r10,r28
ram:0005c13a  mov r29,r6
ram:0005c13c  mov 0xff00ff,r7
ram:0005c142  jarl 0x00067368,lp
ram:0005c146  mov r29,r6
ram:0005c148  mov r28,r7
ram:0005c14a  jarl 0x0006736e,lp
ram:0005c14e  ld.w 0x2c[r29],r10
ram:0005c152  ld.h 0x48[r10],r15
ram:0005c156  ld.w 0x4c[r10],r14
ram:0005c15a  movea 0x8,sp,r6
ram:0005c15e  mov 0x5c16a,lp
ram:0005c164  mov r15,r7
ram:0005c166  add r29,r7
ram:0005c168  jmp [r14]
ram:0005c16a  ld.w 0x8[sp],r11
ram:0005c16e  movea 0x10,sp,r7
ram:0005c172  ld.w 0xc[sp],r10
ram:0005c176  mov r29,r6
ram:0005c178  st.w r11,0x10[sp]
ram:0005c17c  mov r27,r8
ram:0005c17e  st.w r10,0x14[sp]
ram:0005c182  jarl 0x00060428,lp
ram:0005c186  movhi 0x108,r0,r1
ram:0005c18a  tst1 0x7,0x1c8[r1]
ram:0005c18e  be 0x0005c19c
ram:0005c190  clr1 0x5,-0xbde[r0]
ram:0005c194  clr1 0x5,-0xbbe[r0]
ram:0005c198  set1 0x5,-0xbfe[r0]
ram:0005c19c  LAB_ram_0005c19c: ld.w 0x18[sp],r29
ram:0005c1a0  ld.w 0x24[sp],lp
ram:0005c1a4  ld.w 0x1c[sp],r28
ram:0005c1a8  ld.w 0x20[sp],r27
ram:0005c1ac  mov 0x1,r10
ram:0005c1ae  addi 0x28,sp,sp
ram:0005c1b2  jmp [lp]
*/
