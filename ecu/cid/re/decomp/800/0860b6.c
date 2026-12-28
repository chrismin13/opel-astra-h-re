// CFuCC_OnMessage @ ram:000860b6  (212 bytes)

/* 0x19 every 500 ms work, 0x3B power state, 0x5B and 0x70 display answers, 0x105 OK key */

void CFuCC_OnMessage(uint param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x5b) {
    if (param_1 == 0x19) {
      uVar2 = CFuCC_Instance();
      CFuCC_ReadIgnition(uVar2);
      uVar2 = CFuCC_Instance();
      CFuCC_Execute(uVar2);
      alarm_set(0x19,500,8);
    }
    else if (param_1 == 0x3b) {
      uVar2 = CFuCC_Instance();
      CFuCC_OnPowerState(uVar2,param_2,param_3);
    }
  }
  else if (param_1 == 0x5b) {
    uVar2 = CFuCC_Instance();
    CFuBase_HandleBaseMessage(uVar2,0x4e,param_2,param_3);
  }
  else if (param_1 == 0x70) {
    uVar2 = CFuCC_Instance();
    CFuBase_HandleBaseMessage(uVar2,0x70,param_2,param_3);
  }
  else if (param_1 == 0x105) {
    iVar1 = CFuCC_Instance();
    **(undefined1 **)(iVar1 + 0xa00) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000860b6  add -0xc,sp
ram:000860b8  st.w lp,0x8[sp]
ram:000860bc  st.w r28,0x4[sp]
ram:000860c0  st.w r29,0x0[sp]
ram:000860c4  mov r7,r28
ram:000860c6  mov r8,r29
ram:000860c8  zxb r29
ram:000860ca  mov r6,r10
ram:000860cc  movea 0x5b,r0,r18
ram:000860d0  cmp r18,r10
ram:000860d2  bnc 0x000860ec
ram:000860d4  movea 0x19,r0,r18
ram:000860d8  cmp r18,r10
ram:000860da  be 0x00086106
ram:000860dc  movea 0x3b,r0,r18
ram:000860e0  cmp r18,r10
ram:000860e2  be 0x0008616a
ram:000860e4  movea 0x4a,r0,r18
ram:000860e8  cmp r18,r10
ram:000860ea  br 0x0008617a
ram:000860ec  LAB_ram_000860ec: movea 0x5b,r0,r18
ram:000860f0  cmp r18,r10
ram:000860f2  be 0x0008612a
ram:000860f4  movea 0x70,r0,r18
ram:000860f8  cmp r18,r10
ram:000860fa  be 0x00086142
ram:000860fc  movea 0x105,r0,r18
ram:00086100  cmp r18,r10
ram:00086102  be 0x0008615a
ram:00086104  br 0x0008617a
ram:00086106  LAB_ram_00086106: jarl 0x000861a6,lp
ram:0008610a  mov r10,r6
ram:0008610c  jarl 0x00088324,lp
ram:00086110  jarl 0x000861a6,lp
ram:00086114  mov r10,r6
ram:00086116  jarl 0x00088118,lp
ram:0008611a  movea 0x19,r0,r6
ram:0008611e  movea 0x1f4,r0,r7
ram:00086122  mov 0x8,r8
ram:00086124  jarl 0x0003a01e,lp
ram:00086128  br 0x0008617a
ram:0008612a  LAB_ram_0008612a: jarl 0x000861a6,lp
ram:0008612e  mov r10,r6
ram:00086130  mov r28,r8
ram:00086132  mov r29,r17
ram:00086134  mov r17,r16
ram:00086136  mov r16,r9
ram:00086138  movea 0x4e,r0,r7
ram:0008613c  jarl 0x0008f514,lp
ram:00086140  br 0x0008617a
ram:00086142  LAB_ram_00086142: jarl 0x000861a6,lp
ram:00086146  mov r10,r6
ram:00086148  mov r28,r8
ram:0008614a  mov r29,r15
ram:0008614c  mov r15,r14
ram:0008614e  mov r14,r9
ram:00086150  movea 0x70,r0,r7
ram:00086154  jarl 0x0008f514,lp
ram:00086158  br 0x0008617a
ram:0008615a  LAB_ram_0008615a: jarl 0x000861a6,lp
ram:0008615e  ld.w 0xa00[r10],r13
ram:00086162  mov 0x1,r12
ram:00086164  st.b r12,0x0[r13]
ram:00086168  br 0x0008617a
ram:0008616a  LAB_ram_0008616a: jarl 0x000861a6,lp
ram:0008616e  mov r10,r6
ram:00086170  mov r28,r7
ram:00086172  mov r29,r11
ram:00086174  mov r11,r8
ram:00086176  jarl 0x000888a2,lp
ram:0008617a  LAB_ram_0008617a: ld.w 0x8[sp],lp
ram:0008617e  ld.w 0x0[sp],r29
ram:00086182  ld.w 0x4[sp],r28
ram:00086186  add 0xc,sp
ram:00086188  jmp [lp]
*/
