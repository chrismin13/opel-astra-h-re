// FUN_ram_000236d4 @ ram:000236d4  (298 bytes)

void FUN_ram_000236d4(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar2 = FUN_ram_00023374(0);
  uVar5 = FUN_ram_000bf808(uVar2);
  uVar5 = FUN_ram_000bfd82((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x9999999a,0x404b9999);
  uVar5 = FUN_ram_000bfab4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0x66666666,0x40206666);
  uVar5 = FUN_ram_000bfd82((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x40140000);
  uVar5 = FUN_ram_000bfab4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x408ff800);
  uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  uVar3 = FUN_ram_000c0548(uVar2,0x3ba3d70a);
  uVar1 = FUN_ram_000bfaae(uVar3);
  *param_1 = uVar1;
  uVar1 = FUN_ram_000bfaae(uVar2);
  uVar3 = FUN_ram_000bf890(uVar1);
  uVar2 = FUN_ram_000c0544(uVar2,uVar3);
  uVar2 = FUN_ram_000c045e(uVar2,0x42c80000);
  uVar5 = FUN_ram_000bf788(uVar2);
  uVar5 = FUN_ram_000bff78((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,0,0x3fe00000);
  uVar4 = FUN_ram_000bf9f8((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  *param_2 = (char)((uVar4 & 0xff) % 100);
  return;
}


/* ---- disassembly ----
ram:000236d4  add -0x10,sp
ram:000236d6  st.w lp,0xc[sp]
ram:000236da  st.w r27,0x8[sp]
ram:000236de  st.w r28,0x4[sp]
ram:000236e2  st.w r29,0x0[sp]
ram:000236e6  mov r6,r28
ram:000236e8  mov r7,r27
ram:000236ea  mov 0x0,r6
ram:000236ec  jarl 0x00023374,lp
ram:000236f0  mov r10,r12
ram:000236f2  mov r12,r6
ram:000236f4  jarl 0x000bf808,lp
ram:000236f8  mov r10,r14
ram:000236fa  mov r11,r15
ram:000236fc  mov 0x404b9999,r13
ram:00023702  mov 0x9999999a,r12
ram:00023708  mov r12,r8
ram:0002370a  mov r13,r9
ram:0002370c  mov r14,r6
ram:0002370e  mov r15,r7
ram:00023710  jarl 0x000bfd82,lp
ram:00023714  mov r10,r14
ram:00023716  mov r11,r15
ram:00023718  mov 0x40206666,r13
ram:0002371e  mov 0x66666666,r12
ram:00023724  mov r12,r8
ram:00023726  mov r13,r9
ram:00023728  mov r14,r6
ram:0002372a  mov r15,r7
ram:0002372c  jarl 0x000bfab4,lp
ram:00023730  mov r10,r14
ram:00023732  mov r11,r15
ram:00023734  movhi 0x4014,r0,r13
ram:00023738  mov 0x0,r12
ram:0002373a  mov r12,r8
ram:0002373c  mov r13,r9
ram:0002373e  mov r14,r6
ram:00023740  mov r15,r7
ram:00023742  jarl 0x000bfd82,lp
ram:00023746  mov r10,r14
ram:00023748  mov r11,r15
ram:0002374a  mov 0x408ff800,r13
ram:00023750  mov 0x0,r12
ram:00023752  mov r12,r8
ram:00023754  mov r13,r9
ram:00023756  mov r14,r6
ram:00023758  mov r15,r7
ram:0002375a  jarl 0x000bfab4,lp
ram:0002375e  mov r10,r12
ram:00023760  mov r11,r13
ram:00023762  mov r12,r6
ram:00023764  mov r13,r7
ram:00023766  jarl 0x000bf6b4,lp
ram:0002376a  mov r10,r29
ram:0002376c  mov 0x3ba3d70a,r12
ram:00023772  mov r12,r7
ram:00023774  mov r29,r6
ram:00023776  jarl 0x000c0548,lp
ram:0002377a  mov r10,r12
ram:0002377c  mov r12,r6
ram:0002377e  jarl 0x000bfaae,lp
ram:00023782  mov r10,r12
ram:00023784  zxb r12
ram:00023786  st.b r12,0x0[r28]
ram:0002378a  mov r29,r6
ram:0002378c  jarl 0x000bfaae,lp
ram:00023790  mov r10,r12
ram:00023792  zxb r12
ram:00023794  mov r12,r6
ram:00023796  jarl 0x000bf890,lp
ram:0002379a  mov r10,r12
ram:0002379c  mov r12,r7
ram:0002379e  mov r29,r6
ram:000237a0  jarl 0x000c0544,lp
ram:000237a4  mov r10,r12
ram:000237a6  movhi 0x42c8,r0,r13
ram:000237aa  mov r13,r7
ram:000237ac  mov r12,r6
ram:000237ae  jarl 0x000c045e,lp
ram:000237b2  mov r10,r12
ram:000237b4  mov r12,r6
ram:000237b6  jarl 0x000bf788,lp
ram:000237ba  mov r10,r14
ram:000237bc  mov r11,r15
ram:000237be  movhi 0x3fe0,r0,r13
ram:000237c2  mov 0x0,r12
ram:000237c4  mov r12,r8
ram:000237c6  mov r13,r9
ram:000237c8  mov r14,r6
ram:000237ca  mov r15,r7
ram:000237cc  jarl 0x000bff78,lp
ram:000237d0  mov r10,r6
ram:000237d2  mov r11,r7
ram:000237d4  jarl 0x000bf9f8,lp
ram:000237d8  zxb r10
ram:000237da  movea 0x64,r0,r11
ram:000237de  divh r11,r10,r10
ram:000237e2  zxb r10
ram:000237e4  st.b r10,0x0[r27]
ram:000237e8  ld.w 0xc[sp],lp
ram:000237ec  ld.w 0x0[sp],r29
ram:000237f0  ld.w 0x4[sp],r28
ram:000237f4  ld.w 0x8[sp],r27
ram:000237f8  addi 0x10,sp,sp
ram:000237fc  jmp [lp]
*/
