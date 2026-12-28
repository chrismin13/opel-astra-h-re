// FUN_ram_000235bc @ ram:000235bc  (280 bytes)

void FUN_ram_000235bc(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar2 = FUN_ram_00023288(0);
  uVar3 = FUN_ram_000bf808(uVar2);
  uVar3 = FUN_ram_000bfd82((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x9999999a,0x404b9999);
  uVar3 = FUN_ram_000bfd82((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x5a858794,0x3fefbcd3);
  uVar3 = FUN_ram_000bfab4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x66666666,0x40206666);
  uVar3 = FUN_ram_000bfd82((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40140000);
  uVar3 = FUN_ram_000bfab4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408ff800);
  uVar3 = FUN_ram_000bff78((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x6f0068dc,0x3fe50481);
  uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar3 = FUN_ram_000bf788(uVar2);
  uVar3 = FUN_ram_000bff78((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0x47ae147b,0x3f747ae1);
  uVar3 = FUN_ram_000bfd82((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x40590000);
  uVar1 = FUN_ram_000bf9f8((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  *param_1 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000235bc  add -0x8,sp
ram:000235be  st.w lp,0x4[sp]
ram:000235c2  st.w r29,0x0[sp]
ram:000235c6  mov r6,r29
ram:000235c8  mov 0x0,r6
ram:000235ca  jarl 0x00023288,lp
ram:000235ce  mov r10,r12
ram:000235d0  mov r12,r6
ram:000235d2  jarl 0x000bf808,lp
ram:000235d6  mov r10,r14
ram:000235d8  mov r11,r15
ram:000235da  mov 0x404b9999,r13
ram:000235e0  mov 0x9999999a,r12
ram:000235e6  mov r12,r8
ram:000235e8  mov r13,r9
ram:000235ea  mov r14,r6
ram:000235ec  mov r15,r7
ram:000235ee  jarl 0x000bfd82,lp
ram:000235f2  mov r10,r14
ram:000235f4  mov r11,r15
ram:000235f6  mov 0x3fefbcd3,r13
ram:000235fc  mov 0x5a858794,r12
ram:00023602  mov r12,r8
ram:00023604  mov r13,r9
ram:00023606  mov r14,r6
ram:00023608  mov r15,r7
ram:0002360a  jarl 0x000bfd82,lp
ram:0002360e  mov r10,r14
ram:00023610  mov r11,r15
ram:00023612  mov 0x40206666,r13
ram:00023618  mov 0x66666666,r12
ram:0002361e  mov r12,r8
ram:00023620  mov r13,r9
ram:00023622  mov r14,r6
ram:00023624  mov r15,r7
ram:00023626  jarl 0x000bfab4,lp
ram:0002362a  mov r10,r14
ram:0002362c  mov r11,r15
ram:0002362e  movhi 0x4014,r0,r13
ram:00023632  mov 0x0,r12
ram:00023634  mov r12,r8
ram:00023636  mov r13,r9
ram:00023638  mov r14,r6
ram:0002363a  mov r15,r7
ram:0002363c  jarl 0x000bfd82,lp
ram:00023640  mov r10,r14
ram:00023642  mov r11,r15
ram:00023644  mov 0x408ff800,r13
ram:0002364a  mov 0x0,r12
ram:0002364c  mov r12,r8
ram:0002364e  mov r13,r9
ram:00023650  mov r14,r6
ram:00023652  mov r15,r7
ram:00023654  jarl 0x000bfab4,lp
ram:00023658  mov r10,r14
ram:0002365a  mov r11,r15
ram:0002365c  mov 0x3fe50481,r13
ram:00023662  mov 0x6f0068dc,r12
ram:00023668  mov r12,r8
ram:0002366a  mov r13,r9
ram:0002366c  mov r14,r6
ram:0002366e  mov r15,r7
ram:00023670  jarl 0x000bff78,lp
ram:00023674  mov r10,r12
ram:00023676  mov r11,r13
ram:00023678  mov r12,r6
ram:0002367a  mov r13,r7
ram:0002367c  jarl 0x000bf6b4,lp
ram:00023680  mov r10,r12
ram:00023682  mov r12,r6
ram:00023684  jarl 0x000bf788,lp
ram:00023688  mov r10,r14
ram:0002368a  mov r11,r15
ram:0002368c  mov 0x3f747ae1,r13
ram:00023692  mov 0x47ae147b,r12
ram:00023698  mov r12,r8
ram:0002369a  mov r13,r9
ram:0002369c  mov r14,r6
ram:0002369e  mov r15,r7
ram:000236a0  jarl 0x000bff78,lp
ram:000236a4  mov r10,r14
ram:000236a6  mov r11,r15
ram:000236a8  movhi 0x4059,r0,r13
ram:000236ac  mov 0x0,r12
ram:000236ae  mov r12,r8
ram:000236b0  mov r13,r9
ram:000236b2  mov r14,r6
ram:000236b4  mov r15,r7
ram:000236b6  jarl 0x000bfd82,lp
ram:000236ba  mov r10,r6
ram:000236bc  mov r11,r7
ram:000236be  jarl 0x000bf9f8,lp
ram:000236c2  zxh r10
ram:000236c4  st.h r10,0x0[r29]
ram:000236c8  ld.w 0x4[sp],lp
ram:000236cc  ld.w 0x0[sp],r29
ram:000236d0  add 0x8,sp
ram:000236d2  jmp [lp]
*/
