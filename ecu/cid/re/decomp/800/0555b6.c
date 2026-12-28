// CMenuCtrlPanel_SetItemStyle @ ram:000555b6  (192 bytes)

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
ram:000555b6  addi -0x20,sp,sp
ram:000555ba  st.w lp,0x1c[sp]
ram:000555be  st.w r28,0x18[sp]
ram:000555c2  st.w r29,0x14[sp]
ram:000555c6  mov r6,r28
ram:000555c8  zxb r7
ram:000555ca  cmp r0,r7
ram:000555cc  be 0x00055606
ram:000555ce  mov 0x0,r29
ram:000555d0  LAB_ram_000555d0: mulhi 0xd8,r29,r16
ram:000555d4  mov 0x1,r7
ram:000555d6  st.w r7,0x0[sp]
ram:000555da  st.w r7,0x4[sp]
ram:000555de  st.w r7,0x8[sp]
ram:000555e2  ld.bu 0x69c[r28],r10
ram:000555e6  movea 0x18c,r28,r6
ram:000555ea  add r16,r6
ram:000555ec  st.w r7,0x10[sp]
ram:000555f0  st.w r10,0xc[sp]
ram:000555f4  mov 0x1,r8
ram:000555f6  mov 0x1,r9
ram:000555f8  jarl 0x0005efc8,lp
ram:000555fc  add 0x1,r29
ram:000555fe  zxb r29
ram:00055600  cmp 0x6,r29
ram:00055602  bc 0x000555d0
ram:00055604  br 0x00055664
ram:00055606  LAB_ram_00055606: mov 0x1,r8
ram:00055608  st.w r8,0x0[sp]
ram:0005560c  st.w r0,0x4[sp]
ram:00055610  st.w r8,0x8[sp]
ram:00055614  ld.bu 0x69c[r28],r13
ram:00055618  movea 0x18c,r28,r6
ram:0005561c  st.w r0,0x10[sp]
ram:00055620  mov 0x0,r7
ram:00055622  st.w r13,0xc[sp]
ram:00055626  mov 0x0,r9
ram:00055628  jarl 0x0005efc8,lp
ram:0005562c  mov 0x1,r29
ram:0005562e  LAB_ram_0005562e: mulhi 0xd8,r29,r12
ram:00055632  st.w r0,0x0[sp]
ram:00055636  st.w r0,0x4[sp]
ram:0005563a  mov 0x1,r17
ram:0005563c  st.w r17,0x8[sp]
ram:00055640  ld.bu 0x69c[r28],r16
ram:00055644  movea 0x18c,r28,r6
ram:00055648  add r12,r6
ram:0005564a  st.w r0,0x10[sp]
ram:0005564e  st.w r16,0xc[sp]
ram:00055652  mov 0x0,r7
ram:00055654  mov 0x0,r8
ram:00055656  mov 0x0,r9
ram:00055658  jarl 0x0005efc8,lp
ram:0005565c  add 0x1,r29
ram:0005565e  zxb r29
ram:00055660  cmp 0x6,r29
ram:00055662  bc 0x0005562e
ram:00055664  LAB_ram_00055664: ld.w 0x18[sp],r28
ram:00055668  ld.w 0x14[sp],r29
ram:0005566c  ld.w 0x1c[sp],lp
ram:00055670  addi 0x20,sp,sp
ram:00055674  jmp [lp]
*/
