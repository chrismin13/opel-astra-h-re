// FUN_ram_000870ec @ ram:000870ec  (266 bytes)

void FUN_ram_000870ec(int param_1,int param_2,undefined4 param_3,undefined1 param_4,
                     undefined4 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_2 == 0) {
    FUN_ram_0008b3de(param_1 + 1000,0);
    FUN_ram_0008b3de(param_1 + 0x4f8,0);
    FUN_ram_0008b3de(param_1 + 0x608,0x4000);
    FUN_ram_0008b3de(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
    iVar2 = param_1 + 0x4f8;
  }
  else if (param_2 == 1) {
    FUN_ram_0008b3de(param_1 + 0x4f8,0x4000);
    FUN_ram_0008b3de(param_1 + 1000,0x4000);
    FUN_ram_0008b3de(param_1 + 0x608,0);
    FUN_ram_0008b3de(param_1 + 0x718,0);
    iVar1 = param_1 + 0x608;
    iVar2 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0x16f);
  }
  else if (iVar2 == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0x170);
  }
  else {
    FUN_ram_0008b59a(iVar1,param_3,param_4);
    FUN_ram_0008b59a(iVar2,param_5,param_6);
  }
  return;
}


/* ---- disassembly ----
ram:000870ec  addi -0x1c,sp,sp
ram:000870f0  st.w lp,0x18[sp]
ram:000870f4  st.w r24,0x14[sp]
ram:000870f8  st.w r25,0x10[sp]
ram:000870fc  st.w r26,0xc[sp]
ram:00087100  st.w r27,0x8[sp]
ram:00087104  st.w r28,0x4[sp]
ram:00087108  st.w r29,0x0[sp]
ram:0008710c  mov r6,r29
ram:0008710e  mov r8,r26
ram:00087110  mov r9,r27
ram:00087112  zxb r27
ram:00087114  ld.w 0x1c[sp],r25
ram:00087118  ld.bu 0x20[sp],r24
ram:0008711c  mov 0x0,r10
ram:0008711e  mov 0x0,r28
ram:00087120  mov r7,r11
ram:00087122  cmp 0x1,r11
ram:00087124  bc 0x0008712a
ram:00087126  be 0x00087160
ram:00087128  br 0x00087194
ram:0008712a  LAB_ram_0008712a: movea 0x3e8,r29,r6
ram:0008712e  mov 0x0,r7
ram:00087130  jarl 0x0008b3de,lp
ram:00087134  movea 0x4f8,r29,r6
ram:00087138  mov 0x0,r7
ram:0008713a  jarl 0x0008b3de,lp
ram:0008713e  movea 0x608,r29,r6
ram:00087142  movea 0x4000,r0,r7
ram:00087146  jarl 0x0008b3de,lp
ram:0008714a  movea 0x718,r29,r6
ram:0008714e  movea 0x4000,r0,r7
ram:00087152  jarl 0x0008b3de,lp
ram:00087156  movea 0x3e8,r29,r10
ram:0008715a  movea 0x4f8,r29,r28
ram:0008715e  br 0x00087194
ram:00087160  LAB_ram_00087160: movea 0x4f8,r29,r6
ram:00087164  movea 0x4000,r0,r7
ram:00087168  jarl 0x0008b3de,lp
ram:0008716c  movea 0x3e8,r29,r6
ram:00087170  movea 0x4000,r0,r7
ram:00087174  jarl 0x0008b3de,lp
ram:00087178  movea 0x608,r29,r6
ram:0008717c  mov 0x0,r7
ram:0008717e  jarl 0x0008b3de,lp
ram:00087182  movea 0x718,r29,r6
ram:00087186  mov 0x0,r7
ram:00087188  jarl 0x0008b3de,lp
ram:0008718c  movea 0x608,r29,r10
ram:00087190  movea 0x718,r29,r28
ram:00087194  LAB_ram_00087194: cmp r0,r10
ram:00087196  bne 0x000871a8
ram:00087198  mov 0xd8104,r6
ram:0008719e  movea 0x16f,r0,r7
ram:000871a2  jarl 0x0002ee84,lp
ram:000871a6  br 0x000871d4
ram:000871a8  LAB_ram_000871a8: cmp r0,r28
ram:000871aa  bne 0x000871bc
ram:000871ac  mov 0xd8104,r6
ram:000871b2  movea 0x170,r0,r7
ram:000871b6  jarl 0x0002ee84,lp
ram:000871ba  br 0x000871d4
ram:000871bc  LAB_ram_000871bc: mov r10,r6
ram:000871be  mov r26,r7
ram:000871c0  mov r27,r17
ram:000871c2  mov r17,r8
ram:000871c4  jarl 0x0008b59a,lp
ram:000871c8  mov r28,r6
ram:000871ca  mov r25,r7
ram:000871cc  mov r24,r16
ram:000871ce  mov r16,r8
ram:000871d0  jarl 0x0008b59a,lp
ram:000871d4  LAB_ram_000871d4: ld.w 0x18[sp],lp
ram:000871d8  ld.w 0x0[sp],r29
ram:000871dc  ld.w 0x4[sp],r28
ram:000871e0  ld.w 0x8[sp],r27
ram:000871e4  ld.w 0xc[sp],r26
ram:000871e8  ld.w 0x10[sp],r25
ram:000871ec  ld.w 0x14[sp],r24
ram:000871f0  addi 0x1c,sp,sp
ram:000871f4  jmp [lp]
*/
