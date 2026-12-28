// FUN_ram_000236c2 @ ram:000236c2  (298 bytes)

void FUN_ram_000236c2(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_ram_00023362(0);
  uVar5 = FUN_ram_000be948(uVar2);
  uVar5 = FUN_ram_000beec2((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x9999999a,0x404b9999);
  uVar5 = FUN_ram_000bebf4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x66666666,0x40206666);
  uVar5 = FUN_ram_000beec2((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40140000);
  uVar5 = FUN_ram_000bebf4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x408ff800);
  uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = FUN_ram_000bf688(uVar2,0x3ba3d70a);
  uVar1 = FUN_ram_000bebee(uVar3);
  *param_1 = uVar1;
  uVar1 = FUN_ram_000bebee(uVar2);
  uVar3 = FUN_ram_000be9d0(uVar1);
  uVar2 = FUN_ram_000bf684(uVar2,uVar3);
  uVar2 = FUN_ram_000bf59e(uVar2,0x42c80000);
  uVar5 = FUN_ram_000be8c8(uVar2);
  uVar5 = FUN_ram_000bf0b8((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
  uVar4 = FUN_ram_000beb38((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  *param_2 = (char)((uVar4 & 0xff) % 100);
  return;
}


/* ---- disassembly ----
ram:000236c2  add -0x10,sp
ram:000236c4  st.w lp,0xc[sp]
ram:000236c8  st.w r27,0x8[sp]
ram:000236cc  st.w r28,0x4[sp]
ram:000236d0  st.w r29,0x0[sp]
ram:000236d4  mov r6,r28
ram:000236d6  mov r7,r27
ram:000236d8  mov 0x0,r6
ram:000236da  jarl 0x00023362,lp
ram:000236de  mov r10,r12
ram:000236e0  mov r12,r6
ram:000236e2  jarl 0x000be948,lp
ram:000236e6  mov r10,r14
ram:000236e8  mov r11,r15
ram:000236ea  mov 0x404b9999,r13
ram:000236f0  mov 0x9999999a,r12
ram:000236f6  mov r12,r8
ram:000236f8  mov r13,r9
ram:000236fa  mov r14,r6
ram:000236fc  mov r15,r7
ram:000236fe  jarl 0x000beec2,lp
ram:00023702  mov r10,r14
ram:00023704  mov r11,r15
ram:00023706  mov 0x40206666,r13
ram:0002370c  mov 0x66666666,r12
ram:00023712  mov r12,r8
ram:00023714  mov r13,r9
ram:00023716  mov r14,r6
ram:00023718  mov r15,r7
ram:0002371a  jarl 0x000bebf4,lp
ram:0002371e  mov r10,r14
ram:00023720  mov r11,r15
ram:00023722  movhi 0x4014,r0,r13
ram:00023726  mov 0x0,r12
ram:00023728  mov r12,r8
ram:0002372a  mov r13,r9
ram:0002372c  mov r14,r6
ram:0002372e  mov r15,r7
ram:00023730  jarl 0x000beec2,lp
ram:00023734  mov r10,r14
ram:00023736  mov r11,r15
ram:00023738  mov 0x408ff800,r13
ram:0002373e  mov 0x0,r12
ram:00023740  mov r12,r8
ram:00023742  mov r13,r9
ram:00023744  mov r14,r6
ram:00023746  mov r15,r7
ram:00023748  jarl 0x000bebf4,lp
ram:0002374c  mov r10,r12
ram:0002374e  mov r11,r13
ram:00023750  mov r12,r6
ram:00023752  mov r13,r7
ram:00023754  jarl 0x000be7f4,lp
ram:00023758  mov r10,r29
ram:0002375a  mov 0x3ba3d70a,r12
ram:00023760  mov r12,r7
ram:00023762  mov r29,r6
ram:00023764  jarl 0x000bf688,lp
ram:00023768  mov r10,r12
ram:0002376a  mov r12,r6
ram:0002376c  jarl 0x000bebee,lp
ram:00023770  mov r10,r12
ram:00023772  zxb r12
ram:00023774  st.b r12,0x0[r28]
ram:00023778  mov r29,r6
ram:0002377a  jarl 0x000bebee,lp
ram:0002377e  mov r10,r12
ram:00023780  zxb r12
ram:00023782  mov r12,r6
ram:00023784  jarl 0x000be9d0,lp
ram:00023788  mov r10,r12
ram:0002378a  mov r12,r7
ram:0002378c  mov r29,r6
ram:0002378e  jarl 0x000bf684,lp
ram:00023792  mov r10,r12
ram:00023794  movhi 0x42c8,r0,r13
ram:00023798  mov r13,r7
ram:0002379a  mov r12,r6
ram:0002379c  jarl 0x000bf59e,lp
ram:000237a0  mov r10,r12
ram:000237a2  mov r12,r6
ram:000237a4  jarl 0x000be8c8,lp
ram:000237a8  mov r10,r14
ram:000237aa  mov r11,r15
ram:000237ac  movhi 0x3fe0,r0,r13
ram:000237b0  mov 0x0,r12
ram:000237b2  mov r12,r8
ram:000237b4  mov r13,r9
ram:000237b6  mov r14,r6
ram:000237b8  mov r15,r7
ram:000237ba  jarl 0x000bf0b8,lp
ram:000237be  mov r10,r6
ram:000237c0  mov r11,r7
ram:000237c2  jarl 0x000beb38,lp
ram:000237c6  zxb r10
ram:000237c8  movea 0x64,r0,r11
ram:000237cc  divh r11,r10,r10
ram:000237d0  zxb r10
ram:000237d2  st.b r10,0x0[r27]
ram:000237d6  ld.w 0xc[sp],lp
ram:000237da  ld.w 0x0[sp],r29
ram:000237de  ld.w 0x4[sp],r28
ram:000237e2  ld.w 0x8[sp],r27
ram:000237e6  addi 0x10,sp,sp
ram:000237ea  jmp [lp]
*/
