// CCtrlPanel_AddItem @ ram:0004c4d0  (102 bytes)

/* inserts a control before Main, at most 32 */

void CCtrlPanel_AddItem(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x17d);
  if (uVar2 < 0x20) {
    iVar3 = *(int *)(param_2 + 0x2c);
    *(undefined4 *)(uVar2 * 4 + param_1 + 0xfc) = *(undefined4 *)(uVar2 * 4 + param_1 + 0xf8);
    sVar1 = *(short *)(iVar3 + 0xf8);
    *(int *)(uVar2 * 4 + param_1 + 0xf8) = param_2;
    *(int *)(param_2 + 0x78) = param_1;
    (**(code **)(iVar3 + 0xfc))(sVar1 + param_2,param_1);
    *(char *)(param_1 + 0x17d) = *(char *)(param_1 + 0x17d) + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:0004c4d0  add -0x8,sp
ram:0004c4d2  st.w lp,0x4[sp]
ram:0004c4d6  st.w r29,0x0[sp]
ram:0004c4da  mov r6,r29
ram:0004c4dc  ld.bu 0x17d[r29],r11
ram:0004c4e0  addi -0x20,r11,r0
ram:0004c4e4  bc 0x0004c52a
ram:0004c4e6  mov r11,r13
ram:0004c4e8  mov r13,r12
ram:0004c4ea  shl 0x2,r11
ram:0004c4ec  mov r11,r15
ram:0004c4ee  add r29,r11
ram:0004c4f0  ld.w 0xf8[r11],r10
ram:0004c4f4  ld.w 0x2c[r7],r11
ram:0004c4f8  shl 0x2,r12
ram:0004c4fa  add r29,r15
ram:0004c4fc  st.w r10,0xfc[r15]
ram:0004c500  ld.h 0xf8[r11],r10
ram:0004c504  add r29,r12
ram:0004c506  st.w r7,0xf8[r12]
ram:0004c50a  st.w r29,0x78[r7]
ram:0004c50e  mov r10,r6
ram:0004c510  ld.w 0xfc[r11],r17
ram:0004c514  add r7,r6
ram:0004c516  mov r29,r7
ram:0004c518  mov 0x4c520,lp
ram:0004c51e  jmp [r17]
ram:0004c520  ld.bu 0x17d[r29],r16
ram:0004c524  add 0x1,r16
ram:0004c526  st.b r16,0x17d[r29]
ram:0004c52a  LAB_ram_0004c52a: ld.w 0x0[sp],r29
ram:0004c52e  ld.w 0x4[sp],lp
ram:0004c532  add 0x8,sp
ram:0004c534  jmp [lp]
*/
