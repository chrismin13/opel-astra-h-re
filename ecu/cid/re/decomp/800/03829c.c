// alarm_insert @ ram:0003829c  (252 bytes)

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
ram:0003829c  add -0xc,sp
ram:0003829e  st.w lp,0x8[sp]
ram:000382a2  st.w r28,0x4[sp]
ram:000382a6  st.w r29,0x0[sp]
ram:000382aa  mov r6,r28
ram:000382ac  mov r7,r29
ram:000382ae  mov r29,r16
ram:000382b0  shl 0x3,r16
ram:000382b2  mov r16,r17
ram:000382b4  mov 0x10d4300,r14
ram:000382ba  mov r17,r15
ram:000382bc  add r14,r15
ram:000382be  mov r15,r6
ram:000382c0  jarl 0x00037c46,lp
ram:000382c4  mov r10,r9
ram:000382c6  br 0x00038306
ram:000382c8  LAB_ram_000382c8: ld.w 0x8[r28],r13
ram:000382cc  ld.w 0x8[r9],r12
ram:000382d0  sub r12,r13
ram:000382d2  ld.w 0xc[r9],r11
ram:000382d6  cmp r11,r13
ram:000382d8  bnh 0x000382de
ram:000382da  mov 0x0,r10
ram:000382dc  br 0x000382e4
ram:000382de  LAB_ram_000382de: ld.w 0xc[r9],r10
ram:000382e2  sub r13,r10
ram:000382e4  LAB_ram_000382e4: ld.w 0xc[r28],r17
ram:000382e8  cmp r10,r17
ram:000382ea  bc 0x0003830a
ram:000382ec  mov r29,r15
ram:000382ee  shl 0x3,r15
ram:000382f0  mov r15,r16
ram:000382f2  mov 0x10d4300,r13
ram:000382f8  mov r16,r14
ram:000382fa  add r13,r14
ram:000382fc  mov r14,r6
ram:000382fe  mov r9,r7
ram:00038300  jarl 0x00037c74,lp
ram:00038304  mov r10,r9
ram:00038306  LAB_ram_00038306: cmp r0,r9
ram:00038308  bne 0x000382c8
ram:0003830a  LAB_ram_0003830a: cmp r0,r9
ram:0003830c  be 0x0003832a
ram:0003830e  mov r29,r11
ram:00038310  shl 0x3,r11
ram:00038312  mov r11,r12
ram:00038314  mov 0x10d4300,r17
ram:0003831a  mov r12,r10
ram:0003831c  add r17,r10
ram:0003831e  mov r10,r6
ram:00038320  mov r9,r7
ram:00038322  mov r28,r8
ram:00038324  jarl 0x00037bde,lp
ram:00038328  br 0x00038342
ram:0003832a  LAB_ram_0003832a: mov r29,r15
ram:0003832c  shl 0x3,r15
ram:0003832e  mov r15,r16
ram:00038330  mov 0x10d4300,r13
ram:00038336  mov r16,r14
ram:00038338  add r13,r14
ram:0003833a  mov r14,r6
ram:0003833c  mov r28,r7
ram:0003833e  jarl 0x00037b24,lp
ram:00038342  LAB_ram_00038342: mov r29,r11
ram:00038344  shl 0x3,r11
ram:00038346  mov r11,r12
ram:00038348  mov 0x10d4300,r17
ram:0003834e  mov r12,r10
ram:00038350  add r17,r10
ram:00038352  mov r10,r6
ram:00038354  jarl 0x00037c46,lp
ram:00038358  mov r10,r11
ram:0003835a  br 0x00038376
ram:0003835c  LAB_ram_0003835c: mov r29,r15
ram:0003835e  shl 0x3,r15
ram:00038360  mov r15,r16
ram:00038362  mov 0x10d4300,r13
ram:00038368  mov r16,r14
ram:0003836a  add r13,r14
ram:0003836c  mov r14,r6
ram:0003836e  mov r11,r7
ram:00038370  jarl 0x00037c74,lp
ram:00038374  mov r10,r11
ram:00038376  LAB_ram_00038376: ld.w 0x10[r11],r12
ram:0003837a  cmp 0x2,r12
ram:0003837c  be 0x0003835c
ram:0003837e  cmp r11,r28
ram:00038380  setfe r11
ram:00038384  zxb r11
ram:00038386  mov r11,r10
ram:00038388  ld.w 0x8[sp],lp
ram:0003838c  ld.w 0x0[sp],r29
ram:00038390  ld.w 0x4[sp],r28
ram:00038394  add 0xc,sp
ram:00038396  jmp [lp]
*/
