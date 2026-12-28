// dpid_0B @ ram:00073050  (150 bytes)

/* EEPROM 0x14/0x15 in b5/b6, rest from the outside temperature object */

void dpid_0B(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_a;
  undefined1 local_9;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = eeprom_read(0x14,&uStack_a,2);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("EEPROM read failed for DPID 0C\n");
    }
    else {
      *(undefined1 *)(param_1 + 5) = uStack_a;
      *(undefined1 *)(param_1 + 6) = local_9;
    }
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a0) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a0),0xb,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:00073050  add -0xc,sp
ram:00073052  st.w lp,0x8[sp]
ram:00073056  st.w r29,0x4[sp]
ram:0007305a  mov r6,r29
ram:0007305c  cmp r0,r29
ram:0007305e  be 0x000730da
ram:00073060  mov r29,r6
ram:00073062  mov 0x0,r7
ram:00073064  mov 0x7,r8
ram:00073066  jarl 0x000a9e92,lp
ram:0007306a  movea 0x14,r0,r6
ram:0007306e  movea 0x2,sp,r7
ram:00073072  mov 0x2,r8
ram:00073074  jarl 0x00069348,lp
ram:00073078  cmp r0,r10
ram:0007307a  bne 0x00073090
ram:0007307c  mov 0xf,r6
ram:0007307e  mov 0x1,r7
ram:00073080  jarl 0x0002e1d6,lp
ram:00073084  mov 0xcf280,r6
ram:0007308a  jarl 0x0002e21e,lp
ram:0007308e  br 0x000730b0
ram:00073090  LAB_ram_00073090: addi 0x5,r29,r17
ram:00073094  ld.bu 0x2[sp],r16
ram:00073098  st.b r16,0x0[r17]
ram:0007309c  addi 0x6,r29,r15
ram:000730a0  movea 0x2,sp,r13
ram:000730a4  addi 0x1,r13,r14
ram:000730a8  ld.bu 0x0[r14],r12
ram:000730ac  st.b r12,0x0[r15]
ram:000730b0  LAB_ram_000730b0: jarl 0x00071a1c,lp
ram:000730b4  ld.w 0x1a0[r10],r13
ram:000730b8  ld.w 0x64[r13],r12
ram:000730bc  addi 0x30,r12,r12
ram:000730c0  ld.h 0x0[r12],r10
ram:000730c4  mov r10,r11
ram:000730c6  add r13,r11
ram:000730c8  mov r11,r6
ram:000730ca  mov r29,r8
ram:000730cc  mov 0xb,r7
ram:000730ce  ld.w 0x4[r12],r17
ram:000730d2  mov 0x730da,lp
ram:000730d8  jmp [r17]
ram:000730da  LAB_ram_000730da: ld.w 0x8[sp],lp
ram:000730de  ld.w 0x4[sp],r29
ram:000730e2  add 0xc,sp
ram:000730e4  jmp [lp]
*/
