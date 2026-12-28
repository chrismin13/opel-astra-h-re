// dpid_0E @ ram:0007316a  (162 bytes)

/* Speed and average speeds */

void dpid_0E(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x74),0xe,param_1);
    iVar1 = FuBC_get();
    CBoardComputer_DpidRequest(*(undefined4 *)(iVar1 + 0x78),0xe,param_1);
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a0) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a0),0xe,param_1)
    ;
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0xe,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007316a  add -0x8,sp
ram:0007316c  st.w lp,0x4[sp]
ram:00073170  st.w r29,0x0[sp]
ram:00073174  mov r6,r29
ram:00073176  cmp r0,r29
ram:00073178  be 0x00073200
ram:0007317a  mov r29,r6
ram:0007317c  mov 0x0,r7
ram:0007317e  mov 0x7,r8
ram:00073180  jarl 0x000a9e92,lp
ram:00073184  jarl 0x00071a1c,lp
ram:00073188  ld.w 0x74[r10],r6
ram:0007318c  mov r29,r8
ram:0007318e  mov 0xe,r7
ram:00073190  jarl 0x0006fb7a,lp
ram:00073194  jarl 0x00071a1c,lp
ram:00073198  movea 0x74,r10,r10
ram:0007319c  addi 0x4,r10,r10
ram:000731a0  ld.w 0x0[r10],r6
ram:000731a4  mov r29,r8
ram:000731a6  mov 0xe,r7
ram:000731a8  jarl 0x0006fb7a,lp
ram:000731ac  jarl 0x00071a1c,lp
ram:000731b0  ld.w 0x1a0[r10],r11
ram:000731b4  ld.w 0x64[r11],r10
ram:000731b8  addi 0x30,r10,r10
ram:000731bc  ld.h 0x0[r10],r16
ram:000731c0  mov r16,r17
ram:000731c2  add r11,r17
ram:000731c4  mov r17,r6
ram:000731c6  mov r29,r8
ram:000731c8  mov 0xe,r7
ram:000731ca  ld.w 0x4[r10],r15
ram:000731ce  mov 0x731d6,lp
ram:000731d4  jmp [r15]
ram:000731d6  jarl 0x00071a1c,lp
ram:000731da  ld.w 0x7c[r10],r11
ram:000731de  ld.w 0x64[r11],r10
ram:000731e2  addi 0x30,r10,r10
ram:000731e6  ld.h 0x0[r10],r13
ram:000731ea  mov r13,r14
ram:000731ec  add r11,r14
ram:000731ee  mov r14,r6
ram:000731f0  mov r29,r8
ram:000731f2  mov 0xe,r7
ram:000731f4  ld.w 0x4[r10],r12
ram:000731f8  mov 0x73200,lp
ram:000731fe  jmp [r12]
ram:00073200  LAB_ram_00073200: ld.w 0x4[sp],lp
ram:00073204  ld.w 0x0[sp],r29
ram:00073208  add 0x8,sp
ram:0007320a  jmp [lp]
*/
