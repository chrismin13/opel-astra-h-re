// FUN_ram_00056980 @ ram:00056980  (200 bytes)

void FUN_ram_00056980(int param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined1 *)(param_1 + 0x914) = 1;
  *(undefined1 *)(param_1 + 0x918) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x73) = 0;
  sVar1 = *(short *)(*(int *)(param_1 + 0x124) + 0x18);
  *(undefined1 *)(param_1 + 0x74) = 0;
  (**(code **)(*(int *)(param_1 + 0x124) + 0x1c))(param_1 + 0xf8 + (int)sVar1);
  for (uVar3 = 0; uVar3 < *(byte *)(param_1 + 0x1d9); uVar3 = uVar3 + 1 & 0xff) {
    iVar2 = *(int *)(uVar3 * 0xd8 + param_1 + 0x208);
    (**(code **)(iVar2 + 0xf4))((int)*(short *)(iVar2 + 0xf0) + uVar3 * 0xd8 + param_1 + 0x1dc);
  }
  FUN_ram_0005488a(param_1 + 0x6ec);
  *(undefined1 *)(param_1 + 0xd9) = 0;
  *(undefined1 *)(param_1 + 0xc9) = 0;
  FUN_ram_0005502a(param_1 + 0x7c,0);
  FUN_ram_000550e2(param_1 + 0x7c,0);
  *(undefined1 *)(param_1 + 0xde) = 0;
  return;
}


/* ---- disassembly ----
ram:00056980  add -0xc,sp
ram:00056982  st.w lp,0x8[sp]
ram:00056986  mov 0x1,r17
ram:00056988  st.w r28,0x4[sp]
ram:0005698c  st.w r29,0x0[sp]
ram:00056990  mov r6,r29
ram:00056992  st.b r17,0x914[r29]
ram:00056996  st.b r0,0x918[r29]
ram:0005699a  st.b r0,0x68[r29]
ram:0005699e  mov 0x1,r16
ram:000569a0  st.b r16,0x69[r29]
ram:000569a4  st.b r0,0x6a[r29]
ram:000569a8  st.b r0,0x71[r29]
ram:000569ac  st.w r0,0x6c[r29]
ram:000569b0  ld.w 0x124[r29],r10
ram:000569b4  st.b r0,0x70[r29]
ram:000569b8  st.b r0,0xd[r29]
ram:000569bc  st.b r0,0x73[r29]
ram:000569c0  ld.h 0x18[r10],r14
ram:000569c4  st.b r0,0x74[r29]
ram:000569c8  ld.w 0x1c[r10],r12
ram:000569cc  movea 0xf8,r29,r6
ram:000569d0  add r14,r6
ram:000569d2  mov 0x569da,lp
ram:000569d8  jmp [r12]
ram:000569da  mov 0x0,r28
ram:000569dc  br 0x00056a08
ram:000569de  LAB_ram_000569de: mulhi 0xd8,r28,r17
ram:000569e2  mov r17,r11
ram:000569e4  add r29,r11
ram:000569e6  ld.w 0x208[r11],r10
ram:000569ea  movea 0x1dc,r29,r16
ram:000569ee  ld.h 0xf0[r10],r14
ram:000569f2  ld.w 0xf4[r10],r13
ram:000569f6  add r16,r17
ram:000569f8  mov 0x56a04,lp
ram:000569fe  mov r14,r6
ram:00056a00  add r17,r6
ram:00056a02  jmp [r13]
ram:00056a04  add 0x1,r28
ram:00056a06  zxb r28
ram:00056a08  LAB_ram_00056a08: ld.bu 0x1d9[r29],r11
ram:00056a0c  cmp r11,r28
ram:00056a0e  bc 0x000569de
ram:00056a10  movea 0x6ec,r29,r6
ram:00056a14  jarl 0x0005488a,lp
ram:00056a18  st.b r0,0xd9[r29]
ram:00056a1c  st.b r0,0xc9[r29]
ram:00056a20  movea 0x7c,r29,r6
ram:00056a24  mov 0x0,r7
ram:00056a26  jarl 0x0005502a,lp
ram:00056a2a  movea 0x7c,r29,r6
ram:00056a2e  mov 0x0,r7
ram:00056a30  jarl 0x000550e2,lp
ram:00056a34  st.b r0,0xde[r29]
ram:00056a38  ld.w 0x4[sp],r28
ram:00056a3c  ld.w 0x0[sp],r29
ram:00056a40  ld.w 0x8[sp],lp
ram:00056a44  add 0xc,sp
ram:00056a46  jmp [lp]
*/
