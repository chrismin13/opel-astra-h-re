// tp_fill_frame @ ram:00022928  (144 bytes)

/* ISO-TP: writes the data bytes and the padding of a frame */

void tp_fill_frame(int *param_1,undefined4 param_2,undefined2 *param_3,byte *param_4,int param_5)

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
    memcpy(param_5,iVar2,*param_4);
  }
  else {
    *param_4 = 8;
    memcpy(param_5,iVar2,uVar3);
    memset(uVar3 + param_5,0,8 - uVar3);
  }
  return;
}


/* ---- disassembly ----
ram:00022928  add -0xc,sp
ram:0002292a  st.w lp,0x8[sp]
ram:0002292e  st.w r28,0x4[sp]
ram:00022932  st.w r29,0x0[sp]
ram:00022936  ld.w 0xc[sp],r28
ram:0002293a  ld.bu 0x38[r6],r17
ram:0002293e  cmp r0,r17
ram:00022940  be 0x0002294c
ram:00022942  movea 0x1d,r6,r10
ram:00022946  ld.bu 0x37[r6],r29
ram:0002294a  br 0x00022954
ram:0002294c  LAB_ram_0002294c: movea 0x15,r6,r10
ram:00022950  ld.bu 0x14[r6],r29
ram:00022954  LAB_ram_00022954: ld.w 0x0[r6],r16
ram:00022958  ld.hu 0x2a[r16],r15
ram:0002295c  st.h r15,0x0[r8]
ram:00022960  ld.w 0x0[r6],r14
ram:00022964  ld.bu 0x21[r14],r13
ram:00022968  cmp r0,r13
ram:0002296a  be 0x00022996
ram:0002296c  mov 0x8,r12
ram:0002296e  st.b r12,0x0[r9]
ram:00022972  mov r28,r6
ram:00022974  mov r10,r7
ram:00022976  mov r29,r11
ram:00022978  mov r11,r8
ram:0002297a  jarl 0x000aacf8,lp
ram:0002297e  mov r29,r10
ram:00022980  add r28,r10
ram:00022982  mov r10,r6
ram:00022984  mov r29,r17
ram:00022986  mov 0x8,r15
ram:00022988  mov r15,r16
ram:0002298a  sub r17,r16
ram:0002298c  mov r16,r8
ram:0002298e  mov 0x0,r7
ram:00022990  jarl 0x000aad42,lp
ram:00022994  br 0x000229a8
ram:00022996  LAB_ram_00022996: st.b r29,0x0[r9]
ram:0002299a  mov r28,r6
ram:0002299c  mov r10,r7
ram:0002299e  ld.bu 0x0[r9],r14
ram:000229a2  mov r14,r8
ram:000229a4  jarl 0x000aacf8,lp
ram:000229a8  LAB_ram_000229a8: ld.w 0x8[sp],lp
ram:000229ac  ld.w 0x0[sp],r29
ram:000229b0  ld.w 0x4[sp],r28
ram:000229b4  add 0xc,sp
ram:000229b6  jmp [lp]
*/
