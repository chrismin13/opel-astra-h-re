// dpid_11 @ ram:000732d8  (82 bytes)

/* Tank content */

void dpid_11(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a4) + 100);
    (**(code **)(iVar2 + 0x34))
              ((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a4),0x11,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000732d8  add -0x8,sp
ram:000732da  st.w lp,0x4[sp]
ram:000732de  st.w r29,0x0[sp]
ram:000732e2  mov r6,r29
ram:000732e4  cmp r0,r29
ram:000732e6  be 0x0007331e
ram:000732e8  mov r29,r6
ram:000732ea  mov 0x0,r7
ram:000732ec  mov 0x7,r8
ram:000732ee  jarl 0x000a9e92,lp
ram:000732f2  jarl 0x00071a1c,lp
ram:000732f6  ld.w 0x1a4[r10],r11
ram:000732fa  ld.w 0x64[r11],r10
ram:000732fe  addi 0x30,r10,r10
ram:00073302  ld.h 0x0[r10],r16
ram:00073306  mov r16,r17
ram:00073308  add r11,r17
ram:0007330a  mov r17,r6
ram:0007330c  mov r29,r8
ram:0007330e  movea 0x11,r0,r7
ram:00073312  ld.w 0x4[r10],r15
ram:00073316  mov 0x7331e,lp
ram:0007331c  jmp [r15]
ram:0007331e  LAB_ram_0007331e: ld.w 0x4[sp],lp
ram:00073322  ld.w 0x0[sp],r29
ram:00073326  add 0x8,sp
ram:00073328  jmp [lp]
*/
