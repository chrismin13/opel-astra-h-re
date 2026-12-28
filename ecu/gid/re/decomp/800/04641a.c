// gid_temp_convert @ ram:0004641a  (252 bytes)

/* Thermistor / ADC temperature conversion */

int gid_temp_convert(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0x46fffe00;
  iVar2 = FUN_ram_000bf890(0x3f800000,param_2);
  if (iVar2 != 0) {
    uVar4 = FUN_ram_000bf59e(param_2,0x3ba0280a);
    uVar4 = FUN_ram_000bf684(0x40b43958,uVar4);
    uVar4 = FUN_ram_000bf59e(0x3f13fa15,uVar4);
    uVar4 = FUN_ram_000bf688(uVar4,0xbfeb020e);
    uVar4 = FUN_ram_000bf59e(0x42af7048,uVar4);
    uVar3 = FUN_ram_000be9d4((int)*(char *)(*(int *)(param_3 * 8 + param_1) + 0x1c));
    uVar4 = FUN_ram_000bf684(uVar4,uVar3);
    uVar4 = FUN_ram_000bf59e(uVar4,0x42c80000);
  }
  uVar5 = FUN_ram_000be8c8(uVar4);
  uVar5 = FUN_ram_000be748((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  sVar1 = FUN_ram_000beb32((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:0004641a  addi -0x18,sp,sp
ram:0004641e  st.w lp,0x14[sp]
ram:00046422  st.w r25,0x10[sp]
ram:00046426  st.w r26,0xc[sp]
ram:0004642a  st.w r27,0x8[sp]
ram:0004642e  st.w r28,0x4[sp]
ram:00046432  st.w r29,0x0[sp]
ram:00046436  mov r6,r26
ram:00046438  mov r7,r27
ram:0004643a  mov r8,r25
ram:0004643c  mov 0x46fffe00,r29
ram:00046442  mov 0x46fffe00,r28
ram:00046448  movhi 0x3f80,r0,r10
ram:0004644c  mov r27,r7
ram:0004644e  mov r10,r6
ram:00046450  jarl 0x000bf890,lp
ram:00046454  cmp r0,r10
ram:00046456  be 0x000464da
ram:00046458  mov 0x3ba0280a,r11
ram:0004645e  mov r11,r7
ram:00046460  mov r27,r6
ram:00046462  jarl 0x000bf59e,lp
ram:00046466  mov r10,r11
ram:00046468  mov 0x40b43958,r12
ram:0004646e  mov r11,r7
ram:00046470  mov r12,r6
ram:00046472  jarl 0x000bf684,lp
ram:00046476  mov r10,r11
ram:00046478  mov 0x3f13fa15,r12
ram:0004647e  mov r11,r7
ram:00046480  mov r12,r6
ram:00046482  jarl 0x000bf59e,lp
ram:00046486  mov r10,r11
ram:00046488  mov 0xbfeb020e,r29
ram:0004648e  mov r29,r7
ram:00046490  mov r11,r6
ram:00046492  jarl 0x000bf688,lp
ram:00046496  mov r10,r29
ram:00046498  mov 0x42af7048,r11
ram:0004649e  mov r29,r7
ram:000464a0  mov r11,r6
ram:000464a2  jarl 0x000bf59e,lp
ram:000464a6  mov r10,r29
ram:000464a8  mov r25,r15
ram:000464aa  shl 0x3,r15
ram:000464ac  mov r15,r16
ram:000464ae  mov r16,r14
ram:000464b0  add r26,r14
ram:000464b2  ld.w 0x0[r14],r11
ram:000464b6  ld.b 0x1c[r11],r11
ram:000464ba  mov r11,r6
ram:000464bc  jarl 0x000be9d4,lp
ram:000464c0  mov r10,r28
ram:000464c2  mov r28,r7
ram:000464c4  mov r29,r6
ram:000464c6  jarl 0x000bf684,lp
ram:000464ca  mov r10,r28
ram:000464cc  movhi 0x42c8,r0,r11
ram:000464d0  mov r11,r7
ram:000464d2  mov r28,r6
ram:000464d4  jarl 0x000bf59e,lp
ram:000464d8  mov r10,r28
ram:000464da  LAB_ram_000464da: mov r28,r6
ram:000464dc  jarl 0x000be8c8,lp
ram:000464e0  mov r10,r6
ram:000464e2  mov r11,r7
ram:000464e4  jarl 0x000be748,lp
ram:000464e8  mov r10,r6
ram:000464ea  mov r11,r7
ram:000464ec  jarl 0x000beb32,lp
ram:000464f0  mov r10,r11
ram:000464f2  sxh r11
ram:000464f4  sxh r11
ram:000464f6  mov r11,r10
ram:000464f8  ld.w 0x14[sp],lp
ram:000464fc  ld.w 0x0[sp],r29
ram:00046500  ld.w 0x4[sp],r28
ram:00046504  ld.w 0x8[sp],r27
ram:00046508  ld.w 0xc[sp],r26
ram:0004650c  ld.w 0x10[sp],r25
ram:00046510  addi 0x18,sp,sp
ram:00046514  jmp [lp]
*/
