// dpid_11 @ ram:00073738  (82 bytes)

/* Tank content */

void dpid_11(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c8) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c8),0x11,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00073738  add -0x8,sp
ram:0007373a  st.w lp,0x4[sp]
ram:0007373e  st.w r29,0x0[sp]
ram:00073742  mov r6,r29
ram:00073744  cmp r0,r29
ram:00073746  be 0x0007377e
ram:00073748  mov r29,r6
ram:0007374a  mov 0x0,r7
ram:0007374c  mov 0x7,r8
ram:0007374e  jarl 0x000aad42,lp
ram:00073752  jarl 0x00071dc2,lp
ram:00073756  ld.w 0x2c8[r10],r11
ram:0007375a  ld.w 0x64[r11],r10
ram:0007375e  addi 0x30,r10,r10
ram:00073762  ld.h 0x0[r10],r16
ram:00073766  mov r16,r17
ram:00073768  add r11,r17
ram:0007376a  mov r17,r6
ram:0007376c  mov r29,r8
ram:0007376e  movea 0x11,r0,r7
ram:00073772  ld.w 0x4[r10],r15
ram:00073776  mov 0x7377e,lp
ram:0007377c  jmp [r15]
ram:0007377e  LAB_ram_0007377e: ld.w 0x4[sp],lp
ram:00073782  ld.w 0x0[sp],r29
ram:00073786  add 0x8,sp
ram:00073788  jmp [lp]
*/
