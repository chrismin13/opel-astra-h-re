// alarm_insert @ ram:000382ae  (252 bytes)

/* Sorted by due time; true when it is the first */

bool alarm_insert(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  for (iVar1 = list_first(&cs_alarms + param_2 * 8); iVar1 != 0;
      iVar1 = list_next(&cs_alarms + param_2 * 8,iVar1)) {
    uVar2 = *(int *)(param_1 + 8) - *(int *)(iVar1 + 8);
    if (*(uint *)(iVar1 + 0xc) < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - uVar2;
    }
    if (*(uint *)(param_1 + 0xc) < uVar2) break;
  }
  if (iVar1 == 0) {
    list_add_head(&cs_alarms + param_2 * 8,param_1);
  }
  else {
    list_insert_before(&cs_alarms + param_2 * 8,iVar1,param_1);
  }
  for (iVar1 = list_first(&cs_alarms + param_2 * 8); *(int *)(iVar1 + 0x10) == 2;
      iVar1 = list_next(&cs_alarms + param_2 * 8,iVar1)) {
  }
  return param_1 == iVar1;
}


/* ---- disassembly ----
ram:000382ae  add -0xc,sp
ram:000382b0  st.w lp,0x8[sp]
ram:000382b4  st.w r28,0x4[sp]
ram:000382b8  st.w r29,0x0[sp]
ram:000382bc  mov r6,r28
ram:000382be  mov r7,r29
ram:000382c0  mov r29,r16
ram:000382c2  shl 0x3,r16
ram:000382c4  mov r16,r17
ram:000382c6  mov 0x10d4c28,r14
ram:000382cc  mov r17,r15
ram:000382ce  add r14,r15
ram:000382d0  mov r15,r6
ram:000382d2  jarl 0x00037c58,lp
ram:000382d6  mov r10,r9
ram:000382d8  br 0x00038318
ram:000382da  LAB_ram_000382da: ld.w 0x8[r28],r13
ram:000382de  ld.w 0x8[r9],r12
ram:000382e2  sub r12,r13
ram:000382e4  ld.w 0xc[r9],r11
ram:000382e8  cmp r11,r13
ram:000382ea  bnh 0x000382f0
ram:000382ec  mov 0x0,r10
ram:000382ee  br 0x000382f6
ram:000382f0  LAB_ram_000382f0: ld.w 0xc[r9],r10
ram:000382f4  sub r13,r10
ram:000382f6  LAB_ram_000382f6: ld.w 0xc[r28],r17
ram:000382fa  cmp r10,r17
ram:000382fc  bc 0x0003831c
ram:000382fe  mov r29,r15
ram:00038300  shl 0x3,r15
ram:00038302  mov r15,r16
ram:00038304  mov 0x10d4c28,r13
ram:0003830a  mov r16,r14
ram:0003830c  add r13,r14
ram:0003830e  mov r14,r6
ram:00038310  mov r9,r7
ram:00038312  jarl 0x00037c86,lp
ram:00038316  mov r10,r9
ram:00038318  LAB_ram_00038318: cmp r0,r9
ram:0003831a  bne 0x000382da
ram:0003831c  LAB_ram_0003831c: cmp r0,r9
ram:0003831e  be 0x0003833c
ram:00038320  mov r29,r11
ram:00038322  shl 0x3,r11
ram:00038324  mov r11,r12
ram:00038326  mov 0x10d4c28,r17
ram:0003832c  mov r12,r10
ram:0003832e  add r17,r10
ram:00038330  mov r10,r6
ram:00038332  mov r9,r7
ram:00038334  mov r28,r8
ram:00038336  jarl 0x00037bf0,lp
ram:0003833a  br 0x00038354
ram:0003833c  LAB_ram_0003833c: mov r29,r15
ram:0003833e  shl 0x3,r15
ram:00038340  mov r15,r16
ram:00038342  mov 0x10d4c28,r13
ram:00038348  mov r16,r14
ram:0003834a  add r13,r14
ram:0003834c  mov r14,r6
ram:0003834e  mov r28,r7
ram:00038350  jarl 0x00037b36,lp
ram:00038354  LAB_ram_00038354: mov r29,r11
ram:00038356  shl 0x3,r11
ram:00038358  mov r11,r12
ram:0003835a  mov 0x10d4c28,r17
ram:00038360  mov r12,r10
ram:00038362  add r17,r10
ram:00038364  mov r10,r6
ram:00038366  jarl 0x00037c58,lp
ram:0003836a  mov r10,r11
ram:0003836c  br 0x00038388
ram:0003836e  LAB_ram_0003836e: mov r29,r15
ram:00038370  shl 0x3,r15
ram:00038372  mov r15,r16
ram:00038374  mov 0x10d4c28,r13
ram:0003837a  mov r16,r14
ram:0003837c  add r13,r14
ram:0003837e  mov r14,r6
ram:00038380  mov r11,r7
ram:00038382  jarl 0x00037c86,lp
ram:00038386  mov r10,r11
ram:00038388  LAB_ram_00038388: ld.w 0x10[r11],r12
ram:0003838c  cmp 0x2,r12
ram:0003838e  be 0x0003836e
ram:00038390  cmp r11,r28
ram:00038392  setfe r11
ram:00038396  zxb r11
ram:00038398  mov r11,r10
ram:0003839a  ld.w 0x8[sp],lp
ram:0003839e  ld.w 0x0[sp],r29
ram:000383a2  ld.w 0x4[sp],r28
ram:000383a6  add 0xc,sp
ram:000383a8  jmp [lp]
*/
