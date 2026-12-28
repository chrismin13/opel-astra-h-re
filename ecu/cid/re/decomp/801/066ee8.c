// CWnd_DispatchKey @ ram:00066ee8  (102 bytes)

/* focus window first, then its parents */

void CWnd_DispatchKey(undefined1 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_ram_01080864;
  while ((iVar2 != 0 &&
         (iVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x8c))
                            (*(short *)(*(int *)(iVar2 + 0x2c) + 0x88) + iVar2,param_1,(int)param_2)
         , iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return;
}


/* ---- disassembly ----
ram:00066ee8  add -0x10,sp
ram:00066eea  st.w lp,0xc[sp]
ram:00066eee  st.w r28,0x4[sp]
ram:00066ef2  mov r6,r28
ram:00066ef4  zxb r28
ram:00066ef6  st.w r27,0x8[sp]
ram:00066efa  mov r7,r27
ram:00066efc  sxb r27
ram:00066efe  st.w r29,0x0[sp]
ram:00066f02  movhi 0x108,r0,r29
ram:00066f06  ld.w 0x864[r29],r29
ram:00066f0a  br 0x00066f34
ram:00066f0c  LAB_ram_00066f0c: ld.w 0x2c[r29],r10
ram:00066f10  mov r28,r15
ram:00066f12  mov r15,r7
ram:00066f14  ld.h 0x88[r10],r16
ram:00066f18  ld.w 0x8c[r10],r13
ram:00066f1c  mov 0x66f2c,lp
ram:00066f22  mov r27,r14
ram:00066f24  mov r16,r6
ram:00066f26  add r29,r6
ram:00066f28  mov r14,r8
ram:00066f2a  jmp [r13]
ram:00066f2c  cmp r0,r10
ram:00066f2e  bne 0x00066f38
ram:00066f30  ld.w 0x8[r29],r29
ram:00066f34  LAB_ram_00066f34: cmp r0,r29
ram:00066f36  bne 0x00066f0c
ram:00066f38  LAB_ram_00066f38: ld.w 0x8[sp],r27
ram:00066f3c  ld.w 0x4[sp],r28
ram:00066f40  ld.w 0x0[sp],r29
ram:00066f44  ld.w 0xc[sp],lp
ram:00066f48  addi 0x10,sp,sp
ram:00066f4c  jmp [lp]
*/
