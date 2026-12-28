// CMenuCtrlPanel_SetItemStyle @ ram:000556d8  (192 bytes)

void CMenuCtrlPanel_SetItemStyle(int param_1,char param_2)

{
  uint uVar1;
  
  if (param_2 == '\0') {
    CMenuItem_SetFrame(param_1 + 0x18c,0,1,0,1,0,1,*(undefined1 *)(param_1 + 0x69c),0);
    uVar1 = 1;
    do {
      CMenuItem_SetFrame(param_1 + 0x18c + uVar1 * 0xd8,0,0,0,0,0,1,*(undefined1 *)(param_1 + 0x69c)
                         ,0);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  else {
    uVar1 = 0;
    do {
      CMenuItem_SetFrame(param_1 + 0x18c + uVar1 * 0xd8,1,1,1,1,1,1,*(undefined1 *)(param_1 + 0x69c)
                         ,1);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 6);
  }
  return;
}


/* ---- disassembly ----
ram:000556d8  addi -0x20,sp,sp
ram:000556dc  st.w lp,0x1c[sp]
ram:000556e0  st.w r28,0x18[sp]
ram:000556e4  st.w r29,0x14[sp]
ram:000556e8  mov r6,r28
ram:000556ea  zxb r7
ram:000556ec  cmp r0,r7
ram:000556ee  be 0x00055728
ram:000556f0  mov 0x0,r29
ram:000556f2  LAB_ram_000556f2: mulhi 0xd8,r29,r16
ram:000556f6  mov 0x1,r7
ram:000556f8  st.w r7,0x0[sp]
ram:000556fc  st.w r7,0x4[sp]
ram:00055700  st.w r7,0x8[sp]
ram:00055704  ld.bu 0x69c[r28],r10
ram:00055708  movea 0x18c,r28,r6
ram:0005570c  add r16,r6
ram:0005570e  st.w r7,0x10[sp]
ram:00055712  st.w r10,0xc[sp]
ram:00055716  mov 0x1,r8
ram:00055718  mov 0x1,r9
ram:0005571a  jarl 0x0005f0ea,lp
ram:0005571e  add 0x1,r29
ram:00055720  zxb r29
ram:00055722  cmp 0x6,r29
ram:00055724  bc 0x000556f2
ram:00055726  br 0x00055786
ram:00055728  LAB_ram_00055728: mov 0x1,r8
ram:0005572a  st.w r8,0x0[sp]
ram:0005572e  st.w r0,0x4[sp]
ram:00055732  st.w r8,0x8[sp]
ram:00055736  ld.bu 0x69c[r28],r13
ram:0005573a  movea 0x18c,r28,r6
ram:0005573e  st.w r0,0x10[sp]
ram:00055742  mov 0x0,r7
ram:00055744  st.w r13,0xc[sp]
ram:00055748  mov 0x0,r9
ram:0005574a  jarl 0x0005f0ea,lp
ram:0005574e  mov 0x1,r29
ram:00055750  LAB_ram_00055750: mulhi 0xd8,r29,r12
ram:00055754  st.w r0,0x0[sp]
ram:00055758  st.w r0,0x4[sp]
ram:0005575c  mov 0x1,r17
ram:0005575e  st.w r17,0x8[sp]
ram:00055762  ld.bu 0x69c[r28],r16
ram:00055766  movea 0x18c,r28,r6
ram:0005576a  add r12,r6
ram:0005576c  st.w r0,0x10[sp]
ram:00055770  st.w r16,0xc[sp]
ram:00055774  mov 0x0,r7
ram:00055776  mov 0x0,r8
ram:00055778  mov 0x0,r9
ram:0005577a  jarl 0x0005f0ea,lp
ram:0005577e  add 0x1,r29
ram:00055780  zxb r29
ram:00055782  cmp 0x6,r29
ram:00055784  bc 0x00055750
ram:00055786  LAB_ram_00055786: ld.w 0x18[sp],r28
ram:0005578a  ld.w 0x14[sp],r29
ram:0005578e  ld.w 0x1c[sp],lp
ram:00055792  addi 0x20,sp,sp
ram:00055796  jmp [lp]
*/
