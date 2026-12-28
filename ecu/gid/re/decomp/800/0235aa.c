// FUN_ram_000235aa @ ram:000235aa  (280 bytes)

void FUN_ram_000235aa(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_ram_00023276(0);
  uVar3 = FUN_ram_000be948(uVar2);
  uVar3 = FUN_ram_000beec2((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x9999999a,0x404b9999);
  uVar3 = FUN_ram_000beec2((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x5a858794,0x3fefbcd3);
  uVar3 = FUN_ram_000bebf4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x66666666,0x40206666);
  uVar3 = FUN_ram_000beec2((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40140000);
  uVar3 = FUN_ram_000bebf4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408ff800);
  uVar3 = FUN_ram_000bf0b8((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x6f0068dc,0x3fe50481);
  uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar3 = FUN_ram_000be8c8(uVar2);
  uVar3 = FUN_ram_000bf0b8((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x47ae147b,0x3f747ae1);
  uVar3 = FUN_ram_000beec2((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40590000);
  uVar1 = FUN_ram_000beb38((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000235aa  add -0x8,sp
ram:000235ac  st.w lp,0x4[sp]
ram:000235b0  st.w r29,0x0[sp]
ram:000235b4  mov r6,r29
ram:000235b6  mov 0x0,r6
ram:000235b8  jarl 0x00023276,lp
ram:000235bc  mov r10,r12
ram:000235be  mov r12,r6
ram:000235c0  jarl 0x000be948,lp
ram:000235c4  mov r10,r14
ram:000235c6  mov r11,r15
ram:000235c8  mov 0x404b9999,r13
ram:000235ce  mov 0x9999999a,r12
ram:000235d4  mov r12,r8
ram:000235d6  mov r13,r9
ram:000235d8  mov r14,r6
ram:000235da  mov r15,r7
ram:000235dc  jarl 0x000beec2,lp
ram:000235e0  mov r10,r14
ram:000235e2  mov r11,r15
ram:000235e4  mov 0x3fefbcd3,r13
ram:000235ea  mov 0x5a858794,r12
ram:000235f0  mov r12,r8
ram:000235f2  mov r13,r9
ram:000235f4  mov r14,r6
ram:000235f6  mov r15,r7
ram:000235f8  jarl 0x000beec2,lp
ram:000235fc  mov r10,r14
ram:000235fe  mov r11,r15
ram:00023600  mov 0x40206666,r13
ram:00023606  mov 0x66666666,r12
ram:0002360c  mov r12,r8
ram:0002360e  mov r13,r9
ram:00023610  mov r14,r6
ram:00023612  mov r15,r7
ram:00023614  jarl 0x000bebf4,lp
ram:00023618  mov r10,r14
ram:0002361a  mov r11,r15
ram:0002361c  movhi 0x4014,r0,r13
ram:00023620  mov 0x0,r12
ram:00023622  mov r12,r8
ram:00023624  mov r13,r9
ram:00023626  mov r14,r6
ram:00023628  mov r15,r7
ram:0002362a  jarl 0x000beec2,lp
ram:0002362e  mov r10,r14
ram:00023630  mov r11,r15
ram:00023632  mov 0x408ff800,r13
ram:00023638  mov 0x0,r12
ram:0002363a  mov r12,r8
ram:0002363c  mov r13,r9
ram:0002363e  mov r14,r6
ram:00023640  mov r15,r7
ram:00023642  jarl 0x000bebf4,lp
ram:00023646  mov r10,r14
ram:00023648  mov r11,r15
ram:0002364a  mov 0x3fe50481,r13
ram:00023650  mov 0x6f0068dc,r12
ram:00023656  mov r12,r8
ram:00023658  mov r13,r9
ram:0002365a  mov r14,r6
ram:0002365c  mov r15,r7
ram:0002365e  jarl 0x000bf0b8,lp
ram:00023662  mov r10,r12
ram:00023664  mov r11,r13
ram:00023666  mov r12,r6
ram:00023668  mov r13,r7
ram:0002366a  jarl 0x000be7f4,lp
ram:0002366e  mov r10,r12
ram:00023670  mov r12,r6
ram:00023672  jarl 0x000be8c8,lp
ram:00023676  mov r10,r14
ram:00023678  mov r11,r15
ram:0002367a  mov 0x3f747ae1,r13
ram:00023680  mov 0x47ae147b,r12
ram:00023686  mov r12,r8
ram:00023688  mov r13,r9
ram:0002368a  mov r14,r6
ram:0002368c  mov r15,r7
ram:0002368e  jarl 0x000bf0b8,lp
ram:00023692  mov r10,r14
ram:00023694  mov r11,r15
ram:00023696  movhi 0x4059,r0,r13
ram:0002369a  mov 0x0,r12
ram:0002369c  mov r12,r8
ram:0002369e  mov r13,r9
ram:000236a0  mov r14,r6
ram:000236a2  mov r15,r7
ram:000236a4  jarl 0x000beec2,lp
ram:000236a8  mov r10,r6
ram:000236aa  mov r11,r7
ram:000236ac  jarl 0x000beb38,lp
ram:000236b0  zxh r10
ram:000236b2  st.h r10,0x0[r29]
ram:000236b6  ld.w 0x4[sp],lp
ram:000236ba  ld.w 0x0[sp],r29
ram:000236be  add 0x8,sp
ram:000236c0  jmp [lp]
*/
