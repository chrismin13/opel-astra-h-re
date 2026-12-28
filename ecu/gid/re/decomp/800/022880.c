// FUN_ram_00022880 @ ram:00022880  (144 bytes)

void FUN_ram_00022880(int *param_1,undefined4 param_2,undefined2 *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  if ((char)param_1[0xe] == '\0') {
    iVar2 = (int)param_1 + 0x15;
    bVar1 = *(byte *)(param_1 + 5);
  }
  else {
    iVar2 = (int)param_1 + 0x1d;
    bVar1 = *(byte *)((int)param_1 + 0x37);
  }
  uVar3 = (uint)bVar1;
  *param_3 = *(undefined2 *)(*param_1 + 0x2a);
  if (*(char *)(*param_1 + 0x21) == '\0') {
    *param_4 = bVar1;
    FUN_ram_000abd0e(param_5,iVar2,*param_4);
  }
  else {
    *param_4 = 8;
    FUN_ram_000abd0e(param_5,iVar2,uVar3);
    FUN_ram_000abd58(uVar3 + param_5,0,8 - uVar3);
  }
  return;
}


/* ---- disassembly ----
ram:00022880  add -0xc,sp
ram:00022882  st.w lp,0x8[sp]
ram:00022886  st.w r28,0x4[sp]
ram:0002288a  st.w r29,0x0[sp]
ram:0002288e  ld.w 0xc[sp],r28
ram:00022892  ld.bu 0x38[r6],r17
ram:00022896  cmp r0,r17
ram:00022898  be 0x000228a4
ram:0002289a  movea 0x1d,r6,r10
ram:0002289e  ld.bu 0x37[r6],r29
ram:000228a2  br 0x000228ac
ram:000228a4  LAB_ram_000228a4: movea 0x15,r6,r10
ram:000228a8  ld.bu 0x14[r6],r29
ram:000228ac  LAB_ram_000228ac: ld.w 0x0[r6],r16
ram:000228b0  ld.hu 0x2a[r16],r15
ram:000228b4  st.h r15,0x0[r8]
ram:000228b8  ld.w 0x0[r6],r14
ram:000228bc  ld.bu 0x21[r14],r13
ram:000228c0  cmp r0,r13
ram:000228c2  be 0x000228ee
ram:000228c4  mov 0x8,r12
ram:000228c6  st.b r12,0x0[r9]
ram:000228ca  mov r28,r6
ram:000228cc  mov r10,r7
ram:000228ce  mov r29,r11
ram:000228d0  mov r11,r8
ram:000228d2  jarl 0x000abd0e,lp
ram:000228d6  mov r29,r10
ram:000228d8  add r28,r10
ram:000228da  mov r10,r6
ram:000228dc  mov r29,r17
ram:000228de  mov 0x8,r15
ram:000228e0  mov r15,r16
ram:000228e2  sub r17,r16
ram:000228e4  mov r16,r8
ram:000228e6  mov 0x0,r7
ram:000228e8  jarl 0x000abd58,lp
ram:000228ec  br 0x00022900
ram:000228ee  LAB_ram_000228ee: st.b r29,0x0[r9]
ram:000228f2  mov r28,r6
ram:000228f4  mov r10,r7
ram:000228f6  ld.bu 0x0[r9],r14
ram:000228fa  mov r14,r8
ram:000228fc  jarl 0x000abd0e,lp
ram:00022900  LAB_ram_00022900: ld.w 0x8[sp],lp
ram:00022904  ld.w 0x0[sp],r29
ram:00022908  ld.w 0x4[sp],r28
ram:0002290c  add 0xc,sp
ram:0002290e  jmp [lp]
*/
