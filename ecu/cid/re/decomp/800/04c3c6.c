// CCtrlPanel_AddItem @ ram:0004c3c6  (102 bytes)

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
ram:0004c3c6  add -0x8,sp
ram:0004c3c8  st.w lp,0x4[sp]
ram:0004c3cc  st.w r29,0x0[sp]
ram:0004c3d0  mov r6,r29
ram:0004c3d2  ld.bu 0x17d[r29],r11
ram:0004c3d6  addi -0x20,r11,r0
ram:0004c3da  bc 0x0004c420
ram:0004c3dc  mov r11,r13
ram:0004c3de  mov r13,r12
ram:0004c3e0  shl 0x2,r11
ram:0004c3e2  mov r11,r15
ram:0004c3e4  add r29,r11
ram:0004c3e6  ld.w 0xf8[r11],r10
ram:0004c3ea  ld.w 0x2c[r7],r11
ram:0004c3ee  shl 0x2,r12
ram:0004c3f0  add r29,r15
ram:0004c3f2  st.w r10,0xfc[r15]
ram:0004c3f6  ld.h 0xf8[r11],r10
ram:0004c3fa  add r29,r12
ram:0004c3fc  st.w r7,0xf8[r12]
ram:0004c400  st.w r29,0x78[r7]
ram:0004c404  mov r10,r6
ram:0004c406  ld.w 0xfc[r11],r17
ram:0004c40a  add r7,r6
ram:0004c40c  mov r29,r7
ram:0004c40e  mov 0x4c416,lp
ram:0004c414  jmp [r17]
ram:0004c416  ld.bu 0x17d[r29],r16
ram:0004c41a  add 0x1,r16
ram:0004c41c  st.b r16,0x17d[r29]
ram:0004c420  LAB_ram_0004c420: ld.w 0x0[sp],r29
ram:0004c424  ld.w 0x4[sp],lp
ram:0004c428  add 0x8,sp
ram:0004c42a  jmp [lp]
*/
