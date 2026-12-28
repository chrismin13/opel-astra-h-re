// FUN_ram_0005469a @ ram:0005469a  (96 bytes)

int FUN_ram_0005469a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  while (((iVar2 = -1, param_3 <= param_2 && (iVar1 = FUN_ram_000545e0(param_1,param_2), iVar1 != 0)
          ) && (iVar1 = FUN_ram_00054632(param_1,param_2), iVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + -1;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:0005469a  addi -0x14,sp,sp
ram:0005469e  st.w lp,0x10[sp]
ram:000546a2  st.w r26,0xc[sp]
ram:000546a6  st.w r27,0x8[sp]
ram:000546aa  st.w r28,0x4[sp]
ram:000546ae  st.w r29,0x0[sp]
ram:000546b2  mov r6,r27
ram:000546b4  mov r8,r26
ram:000546b6  mov -0x1,r28
ram:000546b8  mov r7,r29
ram:000546ba  br 0x000546da
ram:000546bc  LAB_ram_000546bc: mov r27,r6
ram:000546be  mov r29,r7
ram:000546c0  jarl 0x000545e0,lp
ram:000546c4  cmp r0,r10
ram:000546c6  be 0x000546de
ram:000546c8  mov r27,r6
ram:000546ca  mov r29,r7
ram:000546cc  jarl 0x00054632,lp
ram:000546d0  cmp r0,r10
ram:000546d2  be 0x000546d8
ram:000546d4  mov r29,r28
ram:000546d6  br 0x000546de
ram:000546d8  LAB_ram_000546d8: add -0x1,r29
ram:000546da  LAB_ram_000546da: cmp r26,r29
ram:000546dc  bge 0x000546bc
ram:000546de  LAB_ram_000546de: mov r28,r10
ram:000546e0  ld.w 0xc[sp],r26
ram:000546e4  ld.w 0x8[sp],r27
ram:000546e8  ld.w 0x4[sp],r28
ram:000546ec  ld.w 0x0[sp],r29
ram:000546f0  ld.w 0x10[sp],lp
ram:000546f4  addi 0x14,sp,sp
ram:000546f8  jmp [lp]
*/
